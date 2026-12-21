"""Compile the JVM harness: platform stubs, the Dactyl Java sources, the fakes, the tests.

The harness runs the app's real capture code (DactylSequence and its helpers) on a plain JVM
against a small model of Android: views with a tree and stated visibility, a message queue
that the test drives, a preferences store and a clock. Nothing here touches the seam dex;
the seam is covered by the static gates, and the splice itself by the build test.
"""

from __future__ import annotations

import os
import shutil
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
TESTS = ROOT / "tests"
STUBS = TESTS / "jvm" / "stubs"
HARNESS = TESTS / "jvm" / "harness"
APP_JAVA = ROOT / "ifing" / "app" / "src" / "main" / "java"
BUILD = TESTS / "jvm" / "build"

# The app's own classes. Every other class of the decompiled tree (1,500 files of SDK
# internals) is replaced by a stub or not needed; a scenario that reaches one fails to
# compile, on purpose.
APP_SOURCES = [
    "DactylSequence.java",
    "DactylProfileNames.java",
    "DactylGallerySearch.java",
    "DactylTrackingGate.java",
    "DactylTransition.java",
    "DactylAutoButton.java",
    "DactylUi.java",
    "DactylSettings.java",
    "ThemeManager.java",
    "SettingsActivity.java",
    "DactylApp.java",
    "a.java",
    "aeroxsdk/view/CircleIndicatorView.java",
]


def java_sources(*roots: Path) -> list[Path]:
    out: list[Path] = []
    for root in roots:
        out.extend(sorted(root.rglob("*.java")))
    return out


def strip_bom(path: Path) -> None:
    """Editors on Windows write a byte order mark; javac rejects it inside a package."""
    data = path.read_bytes()
    if data.startswith(b"\xef\xbb\xbf"):
        path.write_bytes(data[3:])


def find_javac() -> str:
    java_home = os.environ.get("JAVA_HOME")
    if java_home:
        candidate = Path(java_home) / "bin" / ("javac.exe" if os.name == "nt" else "javac")
        if candidate.exists():
            return str(candidate)
    found = shutil.which("javac")
    if found:
        return found
    raise SystemExit("javac not found: set JAVA_HOME or put javac on PATH")


def main() -> int:
    for path in java_sources(TESTS):
        strip_bom(path)
    if BUILD.exists():
        shutil.rmtree(BUILD)
    stubs_out = BUILD / "stubs"
    app_out = BUILD / "app"
    tests_out = BUILD / "tests"
    for out in (stubs_out, app_out, tests_out):
        out.mkdir(parents=True)

    javac = find_javac()
    common = ["-encoding", "UTF-8", "-nowarn", "-proc:none", "-Xlint:-options"]

    def compile_to(out: Path, sources: list[Path], classpath: str) -> None:
        argfile = out / "sources.txt"
        argfile.write_text("\n".join(str(s) for s in sources), encoding="utf-8")
        command = [javac, *common, "-d", str(out), "-cp", classpath, "@" + str(argfile)]
        result = subprocess.run(command, capture_output=True, text=True)
        if result.returncode != 0:
            sys.stderr.write(result.stdout)
            sys.stderr.write(result.stderr)
            raise SystemExit(f"javac failed for {out.name}")

    # 1. platform stubs (they may use each other)
    compile_to(stubs_out, java_sources(STUBS), str(stubs_out))
    # 2. the app's real classes against the stubs
    package = APP_JAVA / "com" / "dactyl" / "scanner"
    app_sources = [package / name for name in APP_SOURCES]
    for path in app_sources:
        if not path.exists():
            raise SystemExit(f"missing app source: {path}")
    compile_to(app_out, app_sources, os.pathsep.join([str(stubs_out), str(app_out)]))
    # 3. fakes, harness and scenarios against both
    tests = java_sources(HARNESS, TESTS / "jvm" / "cases")
    compile_to(tests_out, tests, os.pathsep.join([str(stubs_out), str(app_out), str(tests_out)]))
    print(f"compiled: stubs {len(java_sources(STUBS))}, app {len(app_sources)}, tests {len(tests)}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
