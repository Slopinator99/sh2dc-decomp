#!/usr/bin/env python3
"""Checks what docs/formats.md says about the game's files against every file of the user's own disc.

  tools/check_formats.py <folder with the .MGF files of the disc's DATA folder> [extension...]

Each format has a reader here that follows the file by its own counts and offsets, the way the game does, and has to come
out at the end of it. Needs build/ntsc-u/files.txt (tools/file_table.py). Prints one line per format; nothing is written.
"""
import struct
import sys
from collections import Counter
from multiprocessing import Pool
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
U = struct.unpack_from


def table():
    """path -> (container, offset, size)"""
    rows = [l.split() for l in open(ROOT / "build/ntsc-u/files.txt", encoding="latin-1") if l[0] != "#"]
    place, out = {int(r[0]): r for r in rows}, {}
    for r in rows:
        if r[6] != "-":
            at, top = int(r[3], 16), r
            while top[2] != "-":
                top = place[int(top[2])]
                at += int(top[3], 16)
            out[r[6]] = (top[6], at, int(r[4], 16))
    return out


def files(folder, ext):
    opened, names = {}, {p.name.lower(): p for p in Path(folder).iterdir()}
    for path, (box, at, size) in table().items():
        box = Path(box).name.lower()
        if path.lower().endswith("." + ext) and box in names:
            f = opened.setdefault(box, None) or open(names[box], "rb")
            opened[box] = f
            f.seek(at)
            yield path, f.read(size)


def mes(b):
    n = U("<H", b)[0]
    at = [2 * x for x in U(f"<{n}H", b, 2)]
    return at[0] == 2 + 2 * n and all(x < len(b) for x in at)


def picture(b, tex, clut):
    """texture head, pixels, and the palettes if there are any (a file without them may hold 0xA7 there)"""
    w, h, bits = U("<HHB", b, tex + 8)
    pixels, whole = U("<2I", b, tex + 0x10)
    if w * h * (32 if bits == 24 else bits) // 8 != pixels or b[tex + 0x1E:tex + 0x20] != b"\x99\x99":
        return False
    if clut >= len(b) or b[clut:clut + 0x30] == b"\xA7" * 0x30 or not U("<I", b, clut)[0]:
        return True
    return clut + U("<I", b, clut)[0] in (len(b), len(b) - 0x30)


def tex(b):
    return picture(b, *U("<2I", b, 4))


def tbn2(b):
    return picture(b, 0, U("<I", b, 0x14)[0])


def cam(b):
    last = len(b) - 0x80
    return not len(b) % 0x80 and all(bool(U("<i", b, i + 0x44)[0] & 1) == (i == last) for i in range(0, len(b), 0x80))


def cld(b):
    x, z = U("<2f", b)
    size, start, end = U("<5i", b, 8), U("<5I", b, 0x160), (*U("<4I", b, 0x164), len(b))
    if x % 5000 or z % 5000 or any(e - s != n for s, e, n in zip(start, end, size)):
        return False
    for g in range(5):
        one = 0x30 if g == 4 else 0x50
        if size[g] % one or b[end[g] - one] != 0:
            return False
        for at in U("<16i", b, 0x20 + 0x40 * g):
            while (i := U("<i", b, at)[0]) != -1:
                if not 0 <= i < size[g] // one - 1:
                    return False
                at += 4
    return True


def shadow(b):
    p = 16
    for _ in range(U("<h", b, 4)[0]):
        n, p = U("<h", b, p + 6)[0], p + 0x60
        for _ in range(n):
            kind, _, size = U("<3h", b, p + 2)
            if not 1 <= kind <= 10 or size <= 0:
                return False
            p += size * 16
    return p <= len(b) and not b[p:].strip(b"\0")


def fcl(b):
    lines, quads, poles, poles2, areas, kinds = U("<6H", b)
    at = 12 + lines * 12 + quads * 24 + (poles + poles2) * 16 + areas * 10
    return (at + 3 & ~3) + kinds * 24 == len(b)


def sdb(b):
    return not len(b) % 64 and [i for i in range(64, len(b), 64) if b[i + 0x23] & 0x80] == [len(b) - 64]


def cls(b):
    p = 0
    while U("<I", b, p)[0] == 0x29843918:
        n, _, frames = U("<3H", b, p + 8)
        at = U(f"<{n}I", b, p + 16)
        if at[0] != 16 + 4 * n:
            return False
        for i, x in enumerate(at):
            keys = U("<H", b, p + x)[0]
            when = [U("<H", b, p + x + 2 + 4 * k)[0] for k in range(keys)]
            if when != sorted(when) or when and when[-1] >= frames or i + 1 < n and at[i + 1] != x + 2 + 4 * keys:
                return False
        end = p + at[-1] + 2 + 4 * keys
        p = next((q for q in (end + 3 & ~3, end + 15 & ~15) if q + 4 <= len(b) and U("<I", b, q)[0] == 0x29843918), None)
        if p is None:
            return len(b) - end < 4 or not b[end:].strip(b"\0")
    return False


OPS = {"camera": lambda v: {3: v, 4: v, 5: 6, 6: 2, 7: 4}, "light": lambda v: {1: 0, 2: 0, 3: v, 4: v, 5: 6, 8: 6, 9: 4, 10: 4},
       "character": lambda v: {1: 0, 2: 0, 3: v}}


def dds(b):
    lights, people = sum(b[20:23]), b[24]
    p, last = 25 + 16 * people, -1
    while (time := U("<H", b, p)[0]) != 0xFFFF:
        if time < last:
            return False
        last, full, p = time, False, p + 2
        while (track := b[p]) != 0xFF:
            p += 1
            if track >= 2 + lights + people:
                return False
            ops = OPS["camera" if track == 1 else "light" if track < 2 + lights else "character"](12 if full else 6)
            while (op := b[p]) != 11:
                if track == 0:
                    if op not in (0x10, 0x11, 0x12, 0x13, 0x14):
                        return False
                    full |= op == 0x10
                elif op not in ops:
                    return False
                else:
                    p += ops[op]
                p += 1
            p += 1
        p += 1
    return b[:3] == b"dds" and len(b) - p <= 3


def model(b):
    """number of bones and which of them have no parent"""
    at = U("<I", b, 0x14)[0]
    n, parents = U("<2I", b, at + 12)
    return n, tuple(i for i, x in enumerate(b[at + parents:at + parents + n]) if x == 255)


def mdl(b):
    head, clut, at = U("<3I", b, 12)
    m = U("<32I", b, at)
    if m[0] != 0xFFFF0003 or not (b[0] or at <= head <= clut <= len(b)) or not model(b)[1]:
        return False
    for count, first in ((8, 9), (10, 11)):
        p = at + m[first]
        for _ in range(m[count]):
            p += U("<I", b, p)[0]
        if p > len(b):
            return False
    return True


def fits(b, bones, roots):
    """whether the file is pictures for such a skeleton to its end; a cutscene in several parts has one animation after the
    other, each at a multiple of four"""
    w = U(f"<{len(b) // 2}H", b)
    size = [[0, 3, t + 3, 8, t + 8, t + 8, 2 * t + 8, len(w)] for t in (6 if i in roots else 3 for i in range(bones))]
    todo, seen = [0], set()
    while todo:
        p = todo.pop()
        while p < len(w) and p not in seen:
            seen.add(p)
            if p % 2 and w[p] == 0:
                todo.append(p + 1)
            for i in range(bones):
                if i % 8 == 0:
                    if p + 1 >= len(w):
                        p = len(w) + 1
                        break
                    bits, p = w[p] | w[p + 1] << 16, p + 2
                p += size[i][bits & 7]
                bits >>= 4
        if p == len(w):
            return True
    return False


SHAPES = set()


def anm(b):
    return any(fits(b, *s) for s in SHAPES)


def block(b):
    """map: head, matrix, then what the head says is there: textures, and polygons grouped by material, kind and tile"""
    head = U("<12I", b)
    if len(b) == 256:  # two of these, without textures or polygons
        return not head[1] and not head[2]
    shared, own, matrix, n = head[1], head[2], head[3], head[10]

    def materials(p):
        while True:
            materials.count += 1
            amount, clear, last = U("<H2B", b, p)
            p += 16 * (amount + 2 if amount else 1)
            while True:
                more, p = U("<I", b, p + 0x1C)[0], p + 0x20
                while True:
                    size, following = U("<2I", b, p + 4)
                    if size < 16 or size % 16 or p + size > len(b):
                        raise ValueError
                    p += size
                    if not following:
                        break
                if not more:
                    break
            if last:
                return p
    materials.count = 0
    for i in range(n):
        if not picture(b, head[4 + i], len(b)):
            return False
    if b[matrix + 0x3C:matrix + 0x40] != b"\0\0\x80\x3F":
        return False
    p = None
    if shared:
        p = materials(shared + 0x40) if b[shared + 8] else shared + 16
    if own and n:
        p = own + 16
        for _ in range(n):
            p = materials(p + 0x30)
    return p is None or p <= len(b)


FORMATS = {"mes": mes, "tex": tex, "tbn2": tbn2, "cam": cam, "cld": cld, "kg1": shadow, "kg2": shadow, "fcl": fcl, "sdb": sdb,
           "cls": cls, "dds": dds, "mdl": mdl, "map": block, "anm": anm}


def check(job):
    folder, ext = job
    if ext == "anm":
        SHAPES.update(model(b) for _, b in files(folder, "mdl"))
    good, bad = 0, []
    for path, b in files(folder, ext):
        try:
            ok = FORMATS[ext](b)
        except (struct.error, IndexError, ValueError):
            ok = False
        good += bool(ok)
        if not ok:
            bad.append(path)
    return ext, good, bad


if __name__ == "__main__":
    if len(sys.argv) < 2:
        sys.exit(__doc__)
    wanted = sys.argv[2:] or list(FORMATS)
    with Pool(4) as pool:
        for ext, good, bad in pool.imap(check, [(sys.argv[1], e) for e in sorted(wanted, key=lambda e: e not in ("anm", "map"))]):
            print(f"{ext:5} {good:4} files as described, {len(bad)} not", *bad[:6])
