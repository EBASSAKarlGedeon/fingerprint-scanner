#!/usr/bin/env python3
"""Check that every seam class has a compile-only stub for the Java tree to compile against.

The tree must type-check against classes it does not own: it references seam types in
signatures, catches their exceptions and implements their interfaces. seam/dex2jar-stubs.jar
carries one empty class per seam class for exactly that. A class added to the seam without a
stub shows up as a javac "cannot find symbol" in a file that is otherwise correct.

usage: check_stubs.py [--jar seam/dex2jar-stubs.jar] [--seam ../local-only/seam-smali]
"""
import argparse
import os
import sys
import zipfile


def jar_classes(path):
    with zipfile.ZipFile(path) as archive:
        return {name[:-len(".class")].replace("/", ".") for name in archive.namelist() if name.endswith(".class")}


def smali_classes(root):
    names = []
    for base, _, files in os.walk(root):
        for name in files:
            if name.endswith(".smali"):
                rel = os.path.relpath(os.path.join(base, name), root)
                names.append(rel[:-len(".smali")].replace(os.sep, "."))
    return names


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("--jar", default=os.path.join("seam", "dex2jar-stubs.jar"))
    parser.add_argument("--seam", default=os.path.join("..", "local-only", "seam-smali"))
    args = parser.parse_args()

    stubs = jar_classes(args.jar)
    classes = smali_classes(args.seam)
    missing = [name for name in classes if name not in stubs]
    print("stubs %d, seam classes %d, missing %d" % (len(stubs), len(classes), len(missing)))
    for name in missing[:20]:
        print("  missing", name)
    return 1 if missing else 0


if __name__ == "__main__":
    sys.exit(main())