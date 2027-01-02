#!/usr/bin/env python3
"""Unpack the PC version (Director's Cut, Europe, 3 CDs) for reference. It is not a build target: see docs/pc-version.md.

usage: tools/pc_unpack.py DISC1 DISC2 DISC3    (each a .bin of a raw CD image, or a .zip that holds one)

Writes the installed game to rom/pc/game/ (git-ignored) and checks every file against the installer's own checksums.
Only reads the discs: nothing of them is run, and the copy protection of sh2pc.exe is left as it is.
"""
import hashlib
import io
import os
import struct
import sys
import zipfile
import zlib

OUT = os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), 'rom', 'pc', 'game')
SECTOR, DATA = 2352, 2048
EXE_SHA1 = '9cfb34b42da3a40975a1afa8df92c0335aeef43a'


class Disc:
    """The files of an ISO 9660 image with raw 2352-byte sectors (mode 1)."""

    def __init__(self, path):
        if path.lower().endswith('.zip'):
            z = zipfile.ZipFile(path)
            self.raw = io.BytesIO(z.read(next(n for n in z.namelist() if n.lower().endswith('.bin'))))
        else:
            self.raw = open(path, 'rb')
        root = self.read(16 * DATA, DATA)[156:190]
        self.files = {}
        at, size = struct.unpack_from('<I4xI', root, 2)
        d, p = self.read(at * DATA, size), 0
        while p < size:
            n = d[p]
            if not n:
                p = (p // DATA + 1) * DATA
                continue
            name = d[p + 33:p + 33 + d[p + 32]].split(b';')[0].decode('latin1').lower()
            a, s = struct.unpack_from('<I4xI', d, p + 2)
            self.files[name] = (a * DATA, s)
            p += n

    def read(self, pos, size):
        first, last = pos // DATA, (pos + size + DATA - 1) // DATA
        self.raw.seek(first * SECTOR)
        b = self.raw.read((last - first) * SECTOR)
        d = b''.join(b[k + 16:k + 16 + DATA] for k in range(0, len(b), SECTOR))
        return d[pos - first * DATA:][:size]


def main(paths):
    cabs, header = {}, None
    for d in map(Disc, paths):
        for name, (pos, size) in d.files.items():
            if name == 'data1.hdr':
                header = d.read(pos, size)
            elif name.startswith('data') and name.endswith('.cab'):
                cabs[int(name[4:-4])] = (d, pos)
    if header is None or sorted(cabs) != [1, 2, 3, 4]:
        sys.exit('the three discs do not hold data1.hdr and data1.cab to data4.cab')
    # first and last file of each archive: a file can go on in the next one
    vol = {v: struct.unpack('<16I', d.read(p + 20, 64)) for v, (d, p) in cabs.items()}
    desc, = struct.unpack_from('<I', header, 12)
    table, = struct.unpack_from('<I', header, desc + 12)
    table += desc
    ndir, = struct.unpack_from('<I', header, desc + 0x1C)
    nfile, first = struct.unpack_from('<II', header, desc + 0x28)

    def text(o):
        return header[table + o:header.index(b'\0', table + o)].decode('latin1')

    dirs = [text(struct.unpack_from('<I', header, table + 4 * i)[0]) for i in range(ndir)]
    files = []
    for i in range(nfile):
        o = table + first + i * 0x57
        flags, size, packed, pos = struct.unpack_from('<HQQQ', header, o)
        name, folder = struct.unpack_from('<IH', header, o + 58)
        prev, _, link, v = struct.unpack_from('<IIBH', header, o + 76)
        files.append((flags, size, packed, pos, header[o + 26:o + 42], name, folder, prev, link, v))

    def stored(i):
        flags, size, packed, pos, _, _, _, _, _, v = files[i]
        need, out = packed if flags & 4 else size, []
        part = need
        if flags & 1:
            h = vol[v]
            if i == h[3] and h[10]:
                pos, part = h[10], h[14]
            elif i == h[2]:
                pos, part = h[4], h[8]
        while need:
            d, base = cabs[v]
            k = min(part, need)
            out.append(d.read(base + pos, k))
            need -= k
            if need:
                v += 1
                pos, part = vol[v][4], vol[v][8]
        return b''.join(out)

    good = bad = 0
    for i, f in enumerate(files):
        if not f[5] or f[0] & 8:
            continue
        q = i
        while files[q][8] & 1:  # the same file as an earlier one
            q = files[q][7]
        if not files[q][3]:
            continue
        b = stored(q)
        if files[q][0] & 4:
            out, k = [], 0
            while k < len(b):
                n, = struct.unpack_from('<H', b, k)
                out.append(zlib.decompressobj(-15).decompress(b[k + 2:k + 2 + n]))
                k += 2 + n
            b = b''.join(out)
        path = os.path.normpath(os.path.join(OUT, dirs[f[6]].replace('\\', '/'), text(f[5])))
        if not path.startswith(OUT + os.sep):
            sys.exit('bad path in the archive: ' + path)
        ok = len(b) == files[q][1] and files[q][4] in (hashlib.md5(b).digest(), bytes(16))
        good, bad = good + ok, bad + (not ok)
        if not ok:
            print('bad checksum:', path)
        os.makedirs(os.path.dirname(path), exist_ok=True)
        with open(path, 'wb') as o:
            o.write(b)
    exe = hashlib.sha1(open(os.path.join(OUT, 'sh2pc.exe'), 'rb').read()).hexdigest()
    print(f'{good} files unpacked to {os.path.relpath(OUT)}, {bad} bad; sh2pc.exe is',
          'the known version' if exe == EXE_SHA1 else 'another version: ' + exe)
    return bad != 0


if __name__ == '__main__':
    if len(sys.argv) != 4:
        sys.exit(__doc__)
    sys.exit(main(sys.argv[1:]))
