"""Run the JVM scenarios: compile the harness, then run every scenario class.

Each scenario is a public method starting with ``test`` in a class under
``tests/jvm/cases/jvm``. The Java main prints ``PASS``/``FAIL`` per scenario, so this wrapper
turns that into pytest results without re-parsing Java's own output ordering.

Usage:
    python tests/jvm/run.py              # compile and run everything
    python tests/jvm/run.py AutoControl  # only classes whose name contains AutoControl
    python tests/jvm/run.py --no-build   # reuse the last build
"""

from __future__ import annotations

import os
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
BUILD = ROOT / "tests" / "jvm" / "build"
PASS = re.compile(r"^PASS (\S+) \((\d+) ms\)$")
FAIL = re.compile(r"^FAIL (\S+) \((\d+) ms\)$")


def java_executable() -> str:
    java_home = os.environ.get("JAVA_HOME")
    if java_home:
        candidate = Path(java_home) / "bin" / ("java.exe" if os.name == "nt" else "java")
        if candidate.exists():
            return str(candidate)
    return "java"


def scenario_classes() -> list[str]:
    names: list[str] = []
    for path in sorted((BUILD / "tests").rglob("*Scenario.class")):
        relative = path.relative_to(BUILD / "tests").with_suffix("")
        names.append(".".join(relative.parts))
    return names


def classpath() -> str:
    parts = [BUILD / "stubs", BUILD / "app", BUILD / "tests"]
    return os.pathsep.join(str(part) for part in parts)


def run(selected: list[str]) -> int:
    classes = [name for name in scenario_classes()
               if not selected or any(token.lower() in name.lower() for token in selected)]
    if not classes:
        print("no scenario classes found")
        return 1
    command = [java_executable(), "-ea", "-cp", classpath(), "dactyl.test.Main", *classes]
    result = subprocess.run(command, capture_output=True, text=True)
    passed = failed = 0
    failure_blocks: list[tuple[str, list[str]]] = []
    collecting: list[str] | None = None
    for line in result.stdout.splitlines():
        match = PASS.match(line)
        if match:
            passed += 1
            print(f"PASS {match.group(1)} ({match.group(2)} ms)")
            collecting = None
            continue
        match = FAIL.match(line)
        if match:
            failed += 1
            print(f"FAIL {match.group(1)} ({match.group(2)} ms)")
            collecting = []
            failure_blocks.append((match.group(1), collecting))
            continue
        if collecting is not None and line.startswith("    "):
            collecting.append(line[4:])
        elif line.startswith("PASS ") or line.startswith("FAIL "):
            collecting = None
        else:
            print(line)
    for name, details in failure_blocks:
        print(f"--- {name}")
        for line in details:
            print(f"    {line}")
    if result.returncode != 0 and failed == 0:
        print(result.stderr)
        return result.returncode
    print(f"{passed} passed, {failed} failed")
    return 0 if failed == 0 else 1


def main(argv: list[str]) -> int:
    selected: list[str] = []
    build = True
    for arg in argv:
        if arg == "--no-build":
            build = False
        else:
            selected.append(arg)
    if build:
        compiled = subprocess.run([sys.executable, str(ROOT / "tests" / "jvm" / "compile.py")],
                                  capture_output=True, text=True)
        if compiled.returncode != 0:
            sys.stderr.write(compiled.stdout)
            sys.stderr.write(compiled.stderr)
            return compiled.returncode
        print(compiled.stdout.strip())
    return run(selected)


if __name__ == "__main__":
    raise SystemExit(main(sys.argv[1:]))
