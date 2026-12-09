#!/usr/bin/env python3
"""Compare the classes in a merged artifact against the classes in the original APK.

Ground truth is the original base APK itself: the dex parses straight out of the zip, so
no intermediate name dump is involved (the dumps under local-only/apkdex carry a uleb128
length prefix per line, which turns every comparison into an artifact).

usage: compare_classes.py <spliced.apk|classes.dex> [--original local-only/orig/orig.apk]
"""
import argparse
import os
import sys
import tempfile
import zipfile

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import dexinfo  # noqa: E402


def classes_in(path):
    """Union of class descriptors in a dex file, or in every classes*.dex of an apk."""
    names = set()
    if zipfile.is_zipfile(path):
        with zipfile.ZipFile(path) as archive:
            members = [n for n in archive.namelist() if n.startswith("classes") and n.endswith(".dex")]
            for member in sorted(members):
                handle, temp = tempfile.mkstemp(suffix=".dex")
                try:
                    with os.fdopen(handle, "wb") as out:
                        out.write(archive.read(member))
                    names.update(dexinfo.read_dex(temp)["classes"])
                finally:
                    os.unlink(temp)
    else:
        names.update(dexinfo.read_dex(path)["classes"])
    return names


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("target")
    parser.add_argument("--original", default=os.path.join("local-only", "orig", "orig.apk"))
    parser.add_argument("--limit", type=int, default=10)
    args = parser.parse_args()

    have = classes_in(args.target)
    want = classes_in(args.original)
    missing = sorted(want - have)
    extra = sorted(have - want)
    print("%s: %d classes; original: %d" % (args.target, len(have), len(want)))
    print("missing %d, extra %d" % (len(missing), len(extra)))
    for name in missing[: args.limit]:
        print("  missing", name)
    for name in extra[: args.limit]:
        print("  extra  ", name)
    return 1 if missing else 0


if __name__ == "__main__":
    sys.exit(main())