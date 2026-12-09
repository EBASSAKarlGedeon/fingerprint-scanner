#!/usr/bin/env python3
"""Check that every pinned resource still has its original numeric id.

Original bytecode, and therefore the seam, contains literal resource ids. AAPT2 is free to
renumber anything the moment a resource is added or removed, and a renamed id does not fail
the build - it fails at runtime, inside the half of the app that has no source. This reads
`aapt2 dump resources` and compares it against app/stable-ids.txt, which the Gradle build
passes to AAPT2 to pin the numbers in the first place.

usage: check_resource_ids.py <resources.txt> [--pins app/stable-ids.txt]
"""
import argparse
import re
import sys

RESOURCE = re.compile(r"^\s*resource (0x[0-9a-fA-F]+) (\S+)\s*$")


def load_dump(path):
    ids = {}
    with open(path, encoding="utf-8", errors="replace") as handle:
        for line in handle:
            match = RESOURCE.match(line)
            if match:
                ids[match.group(2)] = match.group(1).lower()
    return ids


def load_pins(path):
    pins = {}
    with open(path, encoding="utf-8", errors="replace") as handle:
        for line in handle:
            line = line.strip()
            if not line or " = " not in line:
                continue
            key, _, value = line.partition(" = ")
            pins[key.split(":", 1)[-1]] = value.strip().lower()
    return pins


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("dump", help="output of: aapt2 dump resources <apk>")
    parser.add_argument("--pins", default="app/stable-ids.txt")
    args = parser.parse_args()

    have = load_dump(args.dump)
    pins = load_pins(args.pins)
    missing = sorted(k for k in pins if k not in have)
    mismatched = sorted((k, pins[k], have[k]) for k in pins if k in have and have[k] != pins[k])
    new = sorted(k for k in have if k not in pins)
    print("%s: pinned %d, present %d, missing %d, mismatched %d, unpinned %d"
          % (args.dump, len(pins), len(pins) - len(missing), len(missing), len(mismatched), len(new)))
    for key in missing[:20]:
        print("  missing   ", key, pins[key])
    for key, want, got in mismatched[:20]:
        print("  mismatched", key, want, "->", got)
    for key in new[:10]:
        print("  new       ", key, have[key])
    return 1 if missing or mismatched else 0


if __name__ == "__main__":
    sys.exit(main())