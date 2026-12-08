#!/usr/bin/env python3
"""Minimal DEX reader: class count, class list, and (optionally) a diff.

Only the tables needed to enumerate class_defs are implemented, which keeps this
dependency-free and immune to the dexlib2 version drift of the surrounding tools.
"""
import struct
import sys


def read_dex(path):
    data = open(path, 'rb').read()
    if data[:4] != b'dex\n':
        raise SystemExit('%s: not a dex file' % path)
    (string_ids_size, string_ids_off, type_ids_size, type_ids_off,
     proto_ids_size, proto_ids_off, field_ids_size, field_ids_off,
     method_ids_size, method_ids_off, class_defs_size, class_defs_off) = struct.unpack_from('<12I', data, 0x38)

    def string_at(idx):
        off = struct.unpack_from('<I', data, string_ids_off + 4 * idx)[0]
        # string_data_item starts with a uleb128 utf16_size; the bytes after it are
        # the MUTF-8 text. Skipping the length keeps descriptors clean and, more
        # importantly, keeps control bytes (tabs, newlines) out of --names files.
        while data[off] & 0x80:
            off += 1
        off += 1
        end = data.index(b'\x00', off)
        return data[off:end].decode('utf-8', 'replace')

    def type_at(idx):
        return string_at(struct.unpack_from('<I', data, type_ids_off + 4 * idx)[0])

    names = []
    for i in range(class_defs_size):
        class_idx = struct.unpack_from('<I', data, class_defs_off + 32 * i)[0]
        names.append(type_at(class_idx))
    return {'version': data[4:7].decode(), 'strings': string_ids_size,
            'types': type_ids_size, 'protos': proto_ids_size,
            'fields': field_ids_size, 'methods': method_ids_size,
            'classes': names}


def main():
    if len(sys.argv) < 2:
        raise SystemExit('usage: dexinfo.py <file.dex> [--names out.txt] [--expect file.txt]')
    info = read_dex(sys.argv[1])
    print('%s: dex %s, %d classes, %d methods, %d strings'
          % (sys.argv[1], info['version'], len(info['classes']), info['methods'], info['strings']))
    if '--names' in sys.argv:
        out = sys.argv[sys.argv.index('--names') + 1]
        open(out, 'w', encoding='utf-8', newline='\n').write('\n'.join(sorted(info['classes'])) + '\n')
    if '--expect' in sys.argv:
        ref = {l.rstrip('\r\n').lstrip('\ufeff') for l in open(sys.argv[sys.argv.index('--expect') + 1], encoding='utf-8') if l.strip()}
        got = set(info['classes'])
        print('missing: %d  extra: %d' % (len(ref - got), len(got - ref)))
        for n in sorted(ref - got)[:20]:
            print('  missing', n)
        for n in sorted(got - ref)[:20]:
            print('  extra  ', n)


if __name__ == '__main__':
    main()