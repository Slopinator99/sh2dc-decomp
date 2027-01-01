#!/usr/bin/env python3
"""The game's table of files, taken from the user's own executable.

  tools/file_table.py [version...]     writes build/<version>/files.txt and checks that the table can be made from it again

The table describes the disc: every file the game can open, with the file it lies in, its offset and its size. The makers
generated it from their data, and so do we; it is not written in the source. In memory:
  entries   { place, path } for every file, in the order of the paths' list, closed by zeros
  places    { kind, ref, offset, size }: kind 3 is a file on the disc and 0x23 a container file, *.mgf (ref: its path),
            0x50 a part of another place (ref)
  paths     every path once, each at a multiple of eight
files.txt holds one place per line, in the order of the table: number, kind, number of the place it is in, offset, size
and, for a place with an entry, the path. build() makes the bytes from that list alone.
"""
import json
import re
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
VRAM = 0x100000
FILES = (3, 0x23)


def text(rom, a):
    return rom[a - VRAM:rom.index(b"\0", a - VRAM)].decode("latin-1")


def find(rom):
    """address of the first entry"""
    name = re.search(rb"data/etc/message/common_msg_\w*\.mes\0", rom)
    at = rom.find(struct.pack("<I", name.start() + VRAM)) - 4
    while 0 < struct.unpack_from("<I", rom, at - 8)[0] - VRAM < len(rom) and 0 < struct.unpack_from("<I", rom, at - 4)[0] - VRAM < len(rom):
        at -= 8
    return at + VRAM


def read(rom):
    """(address, zero bytes after the entries, zero bytes after the places, [(kind, ref, offset, size, path)], order of entries)"""
    start = at = find(rom)
    entry = {}
    while (e := struct.unpack_from("<2I", rom, at - VRAM))[0]:
        entry[e[0]] = e[1]
        at += 8
    end, first = at, min(entry)
    places, at = [], first
    while struct.unpack_from("<I", rom, at - VRAM)[0] in (*FILES, 0x50):
        places.append((at, *struct.unpack_from("<4I", rom, at - VRAM)))
        at += 16
    number = {p[0]: i for i, p in enumerate(places)}
    paths = min(p[2] for p in places if p[1] in FILES)
    rows = [(k, None if k in FILES else number[r], o, n, text(rom, r) if k in FILES else None, text(rom, entry[a]) if a in entry else None)
            for a, k, r, o, n in places]
    if [number[p] for p in entry] != sorted(number[p] for p in entry):
        sys.exit("the entries are not in the order of the places")
    return start, first - end, paths - at, rows


def build(start, gap1, gap2, rows):
    """the bytes of the table at address `start`"""
    entries = [i for i, r in enumerate(rows) if r[5] is not None]
    places = start + 8 * len(entries) + gap1
    at = places + 16 * len(rows) + gap2
    where, paths = {}, b""
    # a file's own path comes where the file does; the rest in the order of the entries
    for r in rows:
        for p in (r[4], r[5]):
            if p is not None and p not in where:
                paths += bytes(-len(paths) % 8)
                where[p] = at + len(paths)
                paths += p.encode("latin-1") + b"\0"
    out = b"".join(struct.pack("<2I", places + 16 * i, where[rows[i][5]]) for i in entries) + bytes(gap1)
    out += b"".join(struct.pack("<4I", k, where[own] if k in FILES else places + 16 * ref, o, n) for k, ref, o, n, own, _ in rows)
    return out + bytes(gap2) + paths


def line(i, r):
    return f"{i} {r[0]:#x} {'-' if r[1] is None else r[1]} {r[2]:#x} {r[3]:#x} {r[4] or '-'} {r[5] or '-'}"


def parse(t):
    head, *lines = t.splitlines()
    rows = []
    for l in lines:
        _, k, ref, o, n, own, path = l.split(" ", 6)
        rows.append((int(k, 0), None if ref == "-" else int(ref), int(o, 0), int(n, 0), None if own == "-" else own, None if path == "-" else path))
    return (*(int(x, 0) for x in head.split()[1:]), rows)


def extract(rom, out):
    """write the list, make the table from it and compare: (start, end), or stop"""
    start, gap1, gap2, rows = read(rom)
    out.parent.mkdir(parents=True, exist_ok=True)
    out.write_text(f"# {start:#x} {gap1} {gap2}\n" + "".join(line(i, r) + "\n" for i, r in enumerate(rows)))
    made = build(*parse(out.read_text()))
    real = rom[start - VRAM:start - VRAM + len(made)]
    if made != real:
        i = next(i for i, (a, b) in enumerate(zip(made, real)) if a != b)
        sys.exit(f"{out}: the table made from it differs from the original at {start + i:#x}: {made[i:i + 16].hex()} is {real[i:i + 16].hex()}")
    return start, start + len(made), len(rows)


if __name__ == "__main__":
    import check_data
    check_data.setup()
    for v in sys.argv[1:] or check_data.ALL:
        a, b, n = extract(check_data.Check(v).rom, ROOT / f"build/{v}/files.txt")
        print(f"{v}: table of files at {a:#x}-{b:#x}, {n:,} places, {b - a:,} bytes, made again from build/{v}/files.txt")
