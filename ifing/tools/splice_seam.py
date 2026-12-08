#!/usr/bin/env python3
"""Merge the smali-assembled seam dex into the APK that Gradle produced.

The Java tree is compiled and dexed by Gradle. The classes that exist only as
original smali (the reconstruction seam) are assembled by tools/SeamDex.java into
one dex. This script merges both dex sets back into one APK, then zipaligns and
signs it, so the shipped classes are the original bytecode plus the reconstructed
tree.

usage: splice_seam.py --apk app-debug.apk --seam seam.dex --out spliced.apk
                      [--build-tools DIR] [--keystore FILE] [--no-sign]
"""
import argparse
import os
import shutil
import subprocess
import sys
import tempfile
import zipfile

DEX_NAME = 'classes.dex'


def find_build_tools():
    sdk = os.environ.get('ANDROID_HOME') or os.environ.get('ANDROID_SDK_ROOT')
    if not sdk:
        sdk = os.path.join(os.environ.get('LOCALAPPDATA', ''), 'Android', 'Sdk')
    root = os.path.join(sdk, 'build-tools')
    if not os.path.isdir(root):
        raise SystemExit('build-tools not found under %s' % root)
    versions = sorted(os.listdir(root), key=lambda v: [int(p) if p.isdigit() else 0 for p in v.split('.')])
    for v in reversed(versions):
        d = os.path.join(root, v)
        if os.path.exists(os.path.join(d, 'd8.bat')) or os.path.exists(os.path.join(d, 'd8')):
            return d
    raise SystemExit('no d8 in %s' % root)


def tool(bt, name):
    for n in (name + '.bat', name + '.exe', name):
        p = os.path.join(bt, n)
        if os.path.exists(p):
            return p
    raise SystemExit('%s not found in %s' % (name, bt))


def run(cmd, what):
    print('  $ ' + ' '.join(cmd))
    r = subprocess.run(cmd, capture_output=True, text=True, errors='replace')
    if r.returncode != 0:
        sys.stderr.write(r.stdout + r.stderr)
        raise SystemExit('%s failed (exit %d)' % (what, r.returncode))
    return r.stdout


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apk', required=True)
    ap.add_argument('--seam', required=True)
    ap.add_argument('--out', required=True)
    ap.add_argument('--build-tools')
    ap.add_argument('--keystore')
    ap.add_argument('--no-sign', action='store_true')
    args = ap.parse_args()

    bt = args.build_tools or find_build_tools()
    print('build-tools: ' + bt)

    tmp = tempfile.mkdtemp(prefix='splice-')
    try:
        dex_inputs = []
        with zipfile.ZipFile(args.apk) as zin:
            for n in zin.namelist():
                if n.startswith('classes') and n.endswith('.dex'):
                    p = os.path.join(tmp, n)
                    with open(p, 'wb') as fh:
                        fh.write(zin.read(n))
                    dex_inputs.append(p)
        print('tree dex: %s' % ', '.join(os.path.basename(p) for p in dex_inputs))

        merged = os.path.join(tmp, 'merged')
        os.makedirs(merged)
        run([tool(bt, 'd8'), '--min-api', '23', '--no-desugaring', '--output', merged]
            + dex_inputs + [args.seam], 'd8 merge')

        out_dex = []
        for n in sorted(os.listdir(merged)):
            if n.endswith('.dex'):
                out_dex.append(os.path.join(merged, n))
        print('merged dex: %s' % ', '.join('%s (%d B)' % (os.path.basename(p), os.path.getsize(p)) for p in out_dex))

        unsigned = os.path.join(tmp, 'unsigned.apk')
        with zipfile.ZipFile(args.apk) as zin, zipfile.ZipFile(unsigned, 'w') as zout:
            for item in zin.infolist():
                if item.filename.startswith('classes') and item.filename.endswith('.dex'):
                    continue
                data = zin.read(item.filename)
                info = zipfile.ZipInfo(item.filename, date_time=item.date_time)
                info.compress_type = item.compress_type
                info.external_attr = item.external_attr
                zout.writestr(info, data)
            for i, p in enumerate(out_dex):
                name = DEX_NAME if i == 0 else 'classes%d.dex' % (i + 1)
                info = zipfile.ZipInfo(name, date_time=(1981, 1, 1, 1, 1, 2))
                info.compress_type = zipfile.ZIP_DEFLATED
                with open(p, 'rb') as fh:
                    zout.writestr(info, fh.read())

        aligned = os.path.join(tmp, 'aligned.apk')
        run([tool(bt, 'zipalign'), '-p', '-f', '4', unsigned, aligned], 'zipalign')

        if args.no_sign:
            shutil.copyfile(aligned, args.out)
        else:
            ks = args.keystore or os.path.join(os.environ.get('USERPROFILE', ''), '.android', 'debug.keystore')
            if not os.path.exists(ks):
                raise SystemExit('keystore not found: %s' % ks)
            run([tool(bt, 'apksigner'), 'sign', '--ks', ks, '--ks-pass', 'pass:android',
                 '--key-pass', 'pass:android', '--ks-key-alias', 'androiddebugkey',
                 '--out', args.out, aligned], 'apksigner')
        print('wrote ' + args.out + ' (%d B)' % os.path.getsize(args.out))
    finally:
        shutil.rmtree(tmp, ignore_errors=True)


if __name__ == '__main__':
    main()
