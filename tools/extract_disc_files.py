#!/usr/bin/env python3
"""Extract files from a PS2 disc image (ISO9660) without unpacking the whole image.

Reads a .iso, or a .zip that contains one .iso (streamed, nothing is written
except the files you ask for). Only the user's own discs should be used.

  tools/extract_disc_files.py DISC.zip OUTDIR GX GY GZ        # whole directories
  tools/extract_disc_files.py DISC.iso OUTDIR SLUS_202.28     # one file in the root

Names are matched case-insensitively against the root directory entries and,
for directories, their contents. Output keeps `DIR/NAME.BIN` layout.
"""
import struct
import sys
import zipfile
from pathlib import Path


class Stream:
    """Forward-only reader (zip members cannot seek cheaply)."""

    def __init__(self, path):
        if path.lower().endswith(".zip"):
            z = zipfile.ZipFile(path)
            names = [n for n in z.namelist() if n.lower().endswith(".iso")]
            if not names:
                raise SystemExit("no .iso inside the zip")
            self.f = z.open(names[0])
        else:
            self.f = open(path, "rb")
        self.seekable = not path.lower().endswith(".zip")
        self.pos = 0

    def read_at(self, off, n):
        if off < self.pos:
            raise SystemExit("internal error: backwards read")
        left = off - self.pos
        if self.seekable:
            self.f.seek(off)
            left = 0
        while left:
            c = self.f.read(min(left, 1 << 24))
            if not c:
                raise SystemExit("unexpected end of image")
            left -= len(c)
        d = self.f.read(n)
        self.pos = off + len(d)
        return d


def parse_dir(d):
    out, i = [], 0
    while i < len(d):
        ln = d[i]
        if ln == 0:
            i = (i // 2048 + 1) * 2048
            continue
        lba, = struct.unpack("<I", d[i + 2:i + 6])
        size, = struct.unpack("<I", d[i + 10:i + 14])
        flags = d[i + 25]
        name = d[i + 33:i + 33 + d[i + 32]]
        if name not in (b"\x00", b"\x01"):
            out.append((name.decode("latin1").split(";")[0], lba, size, bool(flags & 2)))
        i += ln
    return out


def main():
    if len(sys.argv) < 4:
        raise SystemExit(__doc__)
    image, outdir, wanted = sys.argv[1], Path(sys.argv[2]), {w.upper() for w in sys.argv[3:]}
    s = Stream(image)
    pvd = s.read_at(16 * 2048, 2048)
    if pvd[1:6] != b"CD001":
        raise SystemExit("not an ISO9660 image")
    root_lba, = struct.unpack("<I", pvd[158:162])
    root_len, = struct.unpack("<I", pvd[166:170])
    root = parse_dir(s.read_at(root_lba * 2048, root_len))

    jobs = []  # (lba, size, relative path)
    for name, lba, size, is_dir in sorted(root, key=lambda e: e[1]):
        if name.upper() in wanted:
            if is_dir:
                for n2, l2, s2, d2 in parse_dir(s.read_at(lba * 2048, size)):
                    if not d2:
                        jobs.append((l2, s2, Path(name) / n2))
            else:
                jobs.append((lba, size, Path(name)))
    # directory listings sit near the start of the image; file data is read
    # afterwards in disc order so the stream only moves forward
    for lba, size, rel in sorted(jobs):
        data = s.read_at(lba * 2048, size)
        dest = outdir / rel
        dest.parent.mkdir(parents=True, exist_ok=True)
        dest.write_bytes(data)
        print(rel, size)


if __name__ == "__main__":
    main()
