#!/usr/bin/env python3
"""Rebuild the reconstruction seam: every original smali class the Java tree does not own.

The seam is defined as the complement of what the tree compiles to, so it is regenerated
rather than maintained. Run :app:compileTree first - it writes the class inventory to
app/build/tree-classes, and this script subtracts exactly those classes from the smali tree.

The output directory is synced in place, never deleted and recreated: smali trees in this
project can carry the NTFS case-sensitive attribute (the dex has both L2 and l2, u1/K and
u1/k), and recreating the directory silently loses it, which then drops classes.

Seam classes that Dactyl actually changes live in ifing/seam-patches, mirroring the seam
tree. Whole-file replacements and anchored .smali.insert additions are applied before
renaming. The tree still wins anything it compiles.

usage: rebuild_seam.py --smali local-only/smali-cs/full/smali
                       --tree-classes app/build/tree-classes
                       --out local-only/seam-smali
                       [--patches ifing/seam-patches] [--dry-run]
                       [--renames com/old/Class=com/new/Class,...]
"""
import argparse
import os
import re
import shutil
import sys


def insert_smali(source, insertion):
    """Insert instructions directly after a unique, verbatim multiline anchor."""
    with open(source, encoding="utf-8") as handle:
        text = handle.read()
    with open(insertion, encoding="utf-8") as handle:
        anchor, separator, addition = handle.read().partition("\n@@\n")
    if not separator or not anchor or not addition or text.count(anchor + "\n") != 1:
        raise ValueError(f"Expected one smali insertion anchor in {source} for {insertion}")
    return text.replace(anchor + "\n", anchor + "\n" + addition, 1)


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


def _is_renamed(rel, prefixes):
    return any(rel == p or rel.startswith(p + "$") or rel.startswith(p + "/") for p in prefixes)


def _widen_access(out, new_prefixes, dry_run):
    """Widen package-private access made illegal by a package-changing rename.

    Moving a class to another package breaks package-private access in both
    directions (the dex VM raises IllegalAccessError). Renamed classes are
    blanket-widened (class + members); members of other seam classes that
    renamed classes reference from their new package are widened on demand.
    Members that were already cross-package in the original tree cannot have
    been reached legally, so widening can only restore pre-rename legality.
    """
    method_ref = re.compile(r"invoke-\w+\s+\{[^}]*\},\s*(L[\w/$]+;)->([\w$<>]+)(\([^\s]*)")
    field_ref = re.compile(r"(?:iget|iput|sget|sput)[-\w]*\s+[^,]*(?:,[^,]*)?,\s*(L[\w/$]+;)->([\w$]+):([^\s]+)")
    new_ref = re.compile(r"new-instance\s+(L[\w/$]+;)")
    widened = 0

    def smali_files():
        for base, _, files in os.walk(out):
            for name in files:
                if name.endswith(".smali"):
                    yield os.path.join(base, name)

    def read_lines(full):
        with open(full, encoding="utf-8", errors="surrogateescape") as fh:
            return fh.read().splitlines(keepends=True)

    def write_lines(full, lines):
        with open(full, "w", encoding="utf-8", errors="surrogateescape", newline="") as fh:
            fh.writelines(lines)

    access_tokens = {"public", "private", "protected"}

    def try_widen(line):
        """Widen a .class/.method/.field line to public.

        Package-private (no access token) and protected members are both
        inaccessible from another package's non-subclass, so both become
        public. Private members are left alone: cross-class private access
        was only ever legal inside a nest, and renames do not change nests.
        """
        if line.startswith(".class "):
            toks = line.split()
            if "public" in toks or "private" in toks:
                return line, False
            return ".class public " + line[len(".class "):], True
        if line.startswith(".method ") or line.startswith(".field "):
            toks = line.split()
            if "private" in toks or "public" in toks or toks[-1].startswith("<clinit>"):
                return line, False
            if "protected" in toks:
                return re.sub(r"\bprotected\b", "public", line, count=1), True
            keyword = ".method " if line.startswith(".method ") else ".field "
            return keyword + "public " + line[len(keyword):], True
        return line, False

    # (i) blanket-widen renamed classes
    for full in smali_files():
        rel = os.path.relpath(full, out).replace(os.sep, "/")[:-len(".smali")]
        if not _is_renamed(rel, new_prefixes):
            continue
        lines = read_lines(full)
        for idx, line in enumerate(lines):
            lines[idx], did = try_widen(line)
            widened += did
        if not dry_run:
            write_lines(full, lines)

    # (ii) widen package-private members of other classes referenced by renamed ones
    targets = {}

    def note_ref(desc, key):
        full = os.path.join(out, (desc[1:-1] + ".smali").replace("/", os.sep))
        if os.path.exists(full):
            targets.setdefault(full, set()).add(key)

    for full in smali_files():
        rel = os.path.relpath(full, out).replace(os.sep, "/")[:-len(".smali")]
        if not _is_renamed(rel, new_prefixes):
            continue
        text = "".join(read_lines(full))
        for m in method_ref.finditer(text):
            note_ref(m.group(1), "M:" + m.group(2) + m.group(3))
        for m in field_ref.finditer(text):
            note_ref(m.group(1), "F:" + m.group(2) + ":" + m.group(3))
        for m in new_ref.finditer(text):
            note_ref(m.group(1), "C:")

    for full, keys in targets.items():
        rel = os.path.relpath(full, out).replace(os.sep, "/")[:-len(".smali")]
        if _is_renamed(rel, new_prefixes):
            continue  # already blanket-widened above
        lines = read_lines(full)
        for idx, line in enumerate(lines):
            if line.startswith(".class ") and "C:" in keys:
                lines[idx], did = try_widen(line)
                widened += did
            elif line.startswith(".method ") and "M:" + line.split()[-1] in keys:
                lines[idx], did = try_widen(line)
                widened += did
            elif line.startswith(".field ") and "F:" + line.split()[-1] in keys:
                lines[idx], did = try_widen(line)
                widened += did
        if not dry_run:
            write_lines(full, lines)
    print("%s %d package-private declarations widened to public" % ("would widen" if dry_run else "widened", widened))


def apply_renames(out, spec, dry_run):
    """Rename seam classes after patches: OLD=NEW descriptor prefixes (no leading L).

    Moves matching .smali files (exact class, $-inners, or a whole package
    prefix) and rewrites every
    LOLD... descriptor reference (plus the dotted form, e.g. Class.forName
    strings) in the assembled tree. Patches stay in original coordinates;
    this pass runs last, so it is idempotent across rebuilds.
    """
    pairs = []
    for part in spec.split(","):
        part = part.strip()
        if part:
            old, new = part.split("=", 1)
            pairs.append((old.strip(), new.strip()))
    pairs.sort(key=lambda p: -len(p[0]))

    moves = []
    for base, _, files in os.walk(out):
        for name in files:
            if not name.endswith(".smali"):
                continue
            full = os.path.join(base, name)
            rel = os.path.relpath(full, out).replace(os.sep, "/")[:-len(".smali")]
            new_rel = rel
            for old, new in pairs:
                if new_rel == old or new_rel.startswith(old + "$") or new_rel.startswith(old + "/"):
                    new_rel = new + new_rel[len(old):]
            if new_rel != rel:
                dest = os.path.join(out, (new_rel + ".smali").replace("/", os.sep))
                moves.append((full, dest))
    for srcp, dest in moves:
        if not dry_run:
            os.makedirs(os.path.dirname(dest), exist_ok=True)
            os.replace(srcp, dest)
    print("%s %d renamed seam classes" % ("would rename" if dry_run else "renamed", len(moves)))

    byte_pairs = []
    for old, new in pairs:
        byte_pairs.append((b"L" + old.encode(), b"L" + new.encode()))
        byte_pairs.append((old.replace("/", ".").encode(), new.replace("/", ".").encode()))
    changed = 0
    for base, _, files in os.walk(out):
        for name in files:
            if not name.endswith(".smali"):
                continue
            full = os.path.join(base, name)
            with open(full, "rb") as fh:
                data = fh.read()
            new_data = data
            for old_b, new_b in byte_pairs:
                new_data = new_data.replace(old_b, new_b)
            if new_data != data:
                changed += 1
                if not dry_run:
                    with open(full, "wb") as fh:
                        fh.write(new_data)
    print("%s descriptor rewrites in %d files" % ("would rewrite" if dry_run else "rewrote", changed))
    _widen_access(out, [new for _, new in pairs], dry_run)


def apply_literals(out, spec, dry_run):
    """Rewrite exact quoted string literals across the assembled seam tree.

    Pairs are OLD=NEW string contents (no quotes); the pass replaces the
    quoted byte forms "OLD" -> "NEW", which anchors matches to whole
    const-string operands. Runs after patches, like the rename pass, so
    patch files stay in pristine coordinates.
    """
    pairs = []
    for part in spec.split(","):
        part = part.strip()
        if part:
            # No strip() on the split sides: spaces inside a literal
            # (e.g. a trailing space before the closing quote) are significant.
            old, new = part.split("=", 1)
            pairs.append((old, new))
    total = 0
    for base, _, files in os.walk(out):
        for name in files:
            if not name.endswith(".smali"):
                continue
            full = os.path.join(base, name)
            with open(full, "rb") as fh:
                data = fh.read()
            new_data = data
            for old, new in pairs:
                old_b = ('"' + old + '"').encode()
                new_b = ('"' + new + '"').encode()
                total += new_data.count(old_b)
                new_data = new_data.replace(old_b, new_b)
            if new_data != data and not dry_run:
                with open(full, "wb") as fh:
                    fh.write(new_data)
    print("%s %d literal replacements" % ("would rewrite" if dry_run else "rewrote", total))


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("--smali", required=True, help="complete smali tree")
    parser.add_argument("--tree-classes", required=True, help="javac output of the Java tree")
    parser.add_argument("--out", required=True, help="seam directory, synced in place")
    parser.add_argument("--patches", help="directory of replacement .smali files applied after the copy")
    parser.add_argument("--renames", help="comma-separated OLD=NEW seam class descriptor prefixes (no leading L), applied after patches")
    parser.add_argument("--literals", help="comma-separated OLD=NEW quoted string-literal contents, applied after patches")
    parser.add_argument("--dry-run", action="store_true")
    args = parser.parse_args()

    tree = class_names(args.tree_classes)
    rename_pairs = []
    if args.renames:
        for part in args.renames.split(","):
            part = part.strip()
            if part:
                old, new = part.split("=", 1)
                rename_pairs.append((old.strip().replace("/", "."), new.strip().replace("/", ".")))
        rename_pairs.sort(key=lambda p: -len(p[0]))

    def owned_by_tree(name):
        # A pristine class whose renamed target the tree compiles is tree-owned
        # under its new name: excluding only literal name matches would let the
        # old smali survive the rename and duplicate the tree class in the dex.
        if name in tree:
            return True
        for old, new in rename_pairs:
            if name == old or name.startswith(old + "$") or name.startswith(old + "."):
                if new + name[len(old):] in tree:
                    return True
        return False

    entries = smali_names(args.smali)
    keep = [(name, full, rel) for name, full, rel in entries if not owned_by_tree(name)]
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
        sources = {rel: full for _, full, rel in keep}
        for base, _, files in os.walk(args.patches):
            for name in files:
                is_insertion = name.endswith(".smali.insert")
                if not is_insertion and not name.endswith(".smali"):
                    continue
                src = os.path.join(base, name)
                rel = os.path.relpath(src, args.patches)
                if is_insertion:
                    rel = rel.removesuffix(".insert")
                dest = os.path.join(args.out, rel)
                if rel not in sources:
                    print("patch has no seam class: %s" % rel)
                    continue
                applied += 1
                if is_insertion:
                    replacement = os.path.join(args.patches, rel)
                    original = replacement if os.path.isfile(replacement) else sources[rel]
                    text = insert_smali(original, src)
                    if not args.dry_run:
                        with open(dest, "w", encoding="utf-8", newline="\n") as handle:
                            handle.write(text)
                    continue
                if os.path.isfile(src + ".insert"):
                    continue
                if args.dry_run:
                    continue
                os.makedirs(os.path.dirname(dest), exist_ok=True)
                shutil.copyfile(src, dest)
        print("%s %d seam patches" % ("would apply" if args.dry_run else "applied", applied))

    if args.renames:
        apply_renames(args.out, args.renames, args.dry_run)
    if args.literals:
        apply_literals(args.out, args.literals, args.dry_run)
    return 0


if __name__ == "__main__":
    sys.exit(main())
