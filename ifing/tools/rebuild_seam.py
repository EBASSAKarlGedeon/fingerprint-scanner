#!/usr/bin/env python3
"""Rebuild the reconstruction seam: every original smali class the Java tree does not own.

The seam is defined as the complement of what the tree compiles to, so it is regenerated
rather than maintained. Run :app:compileTree first - it writes the class inventory to
app/build/tree-classes, and this script subtracts exactly those classes from the smali tree.

The output directory is synced in place, never deleted and recreated: smali trees in this
project can carry the NTFS case-sensitive attribute (the dex has both L2 and l2, u1/K and
u1/k), and recreating the directory silently loses it, which then drops classes.

Seam classes that Dactyl actually changes live in ifing/seam-patches, mirroring the seam
tree. They are applied after the copy, so a patch is always a whole-file replacement of a
class that still belongs to the seam - the tree still wins anything it compiles.

usage: rebuild_seam.py --smali local-only/smali-cs/full/smali
                       --tree-classes app/build/tree-classes
                       --out local-only/seam-smali
                       [--patches ifing/seam-patches] [--dry-run]
"""
import argparse
import os
import shutil
import sys


def class_names(root):
    """Dotted names of every .class under root, from relative path."""
    names = set()
    for base, _, files in os.walk(root):
        for name in files:
            if name.endswith(".class"):
                rel = os.path.relpath(os.path.join(base, name), root)
                names.add(rel[:-len(".class")].replace(os.sep, "."))
    return names


def smali_names(root):
    names = []
    for base, _, files in os.walk(root):
        for name in files:
            if name.endswith(".smali"):
                full = os.path.join(base, name)
                rel = os.path.relpath(full, root)
                names.append((rel[:-len(".smali")].replace(os.sep, "."), full, rel))
    return names


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("--smali", required=True, help="complete smali tree")
    parser.add_argument("--tree-classes", required=True, help="javac output of the Java tree")
    parser.add_argument("--out", required=True, help="seam directory, synced in place")
    parser.add_argument("--patches", help="directory of replacement .smali files applied after the copy")
    parser.add_argument("--dry-run", action="store_true")
    args = parser.parse_args()

    tree = class_names(args.tree_classes)
    entries = smali_names(args.smali)
    keep = [(name, full, rel) for name, full, rel in entries if name not in tree]
    print("smali files %d, tree classes %d, seam files %d, owned by tree %d"
          % (len(entries), len(tree), len(keep), len(entries) - len(keep)))

    wanted = set()
    for _, full, rel in keep:
        dest = os.path.join(args.out, rel)
        wanted.add(os.path.normcase(dest))
        if args.dry_run:
            continue
        os.makedirs(os.path.dirname(dest), exist_ok=True)
        with open(full, "rb") as src, open(dest, "wb") as dst:
            dst.write(src.read())

    removed = 0
    for base, _, files in os.walk(args.out):
        for name in files:
            if not name.endswith(".smali"):
                continue
            full = os.path.join(base, name)
            if os.path.normcase(full) not in wanted:
                removed += 1
                if not args.dry_run:
                    os.remove(full)
    print("%s %d stale files" % ("would remove" if args.dry_run else "removed", removed))

    if args.patches:
        applied = 0
        for base, _, files in os.walk(args.patches):
            for name in files:
                if not name.endswith(".smali"):
                    continue
                src = os.path.join(base, name)
                rel = os.path.relpath(src, args.patches)
                dest = os.path.join(args.out, rel)
                if os.path.normcase(dest) not in wanted:
                    print("patch has no seam class: %s" % rel)
                    continue
                applied += 1
                if args.dry_run:
                    continue
                os.makedirs(os.path.dirname(dest), exist_ok=True)
                shutil.copyfile(src, dest)
        print("%s %d seam patches" % ("would apply" if args.dry_run else "applied", applied))
    return 0


if __name__ == "__main__":
    sys.exit(main())