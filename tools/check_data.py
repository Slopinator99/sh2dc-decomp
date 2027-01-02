#!/usr/bin/env python3
"""Compare the data that comes from source with the original files, per section and per version.

  tools/check_data.py                all versions whose files and objects are there
  tools/check_data.py pal-dc ...     only these

Reads the objects of the last build. Two kinds of data come from source:
  - what a function's own file brings along (jump tables, strings, templates of local arrays, static tables);
  - src/data/**/*.c, data that belongs to a source file or to several functions.
A variable has its address in its name (D_<NTSC-U address>, or config/ntsc-u/symbol_names.txt), moved to the version with
its shifts.txt. The compiler's own objects (@123) have no name: the original code or table that points to one tells where
it is. The bytes, with every address in them filled in, must be equal to the user's file there.

The table of files on the disc (tools/file_table.py) and the assets inside the executable (tools/extract_assets.py) are made
from the user's own file and counted apart ("extracted").
Nothing here counts as proven because it was copied: only bytes the compiler made from source are compared.
Writes build/<version>/data.json. Exit status 1 if any byte differs.
"""
import bisect
import concurrent.futures
import json
import re
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import apply_names
import extract_assets
import file_table
import link_pal
import literals
import srcpaths

VRAM = 0x100000
ALL = ("ntsc-u", "pal-dc", "ntsc-k", "ntsc-j-saigo", "pal-2001", "ntsc-u-2001", "ntsc-j-2001")
DATA = 0x2C1E30
RODATA = 0x3BD800  # constants from here to the end of the file (NTSC-U v2.01), variables with a start value before it
HI, LO, W32, J26 = 5, 6, 2, 4


class Obj:
    """What the check needs from an ELF object."""

    def __init__(self, path):
        raw = path.with_suffix(".raw.o")  # as compiled: tools/literals.py
        d = (raw if raw.exists() else path).read_bytes()
        sh = link_pal.sections(d)
        self.data = [d[s[4]:s[4] + s[5]] if s[1] != 8 else bytes(s[5]) for s in sh]
        self.kind = [s[10] for s in sh]
        self.nobits = [s[1] == 8 for s in sh]
        self.syms, self.rel = [], {}
        for s in sh:
            if s[1] == 2:
                names = self.data[s[6]]
                for o in range(s[4], s[4] + s[5], 16):
                    n, v, size, info, _, sec = struct.unpack_from("<IIIBBH", d, o)
                    self.syms.append((names[n:names.index(b"\0", n)].decode("latin-1"), v, size, info & 15, sec))
        for s in sh:
            if s[1] == 9:
                self.rel[s[7]] = [(o, i >> 8, i & 255) for o, i in struct.iter_unpack("<II", d[s[4]:s[4] + s[5]])]


        self.literals = literals.literals(d, path.stem)[0]
        for (sec, v), (_, size) in self.literals.items():
            if not any(s[4] == sec and s[1] == v and s[3] == 1 for s in self.syms):
                self.syms.append((f"string+{v:#x}", v, size, 1, sec))


OBJS = {}


def load(path):
    if path not in OBJS:
        OBJS[path] = Obj(path)
    return OBJS[path]


def s16(x):
    return (x & 0xFFFF) - ((x & 0x8000) << 1)


class Check:
    def __init__(self, version):
        self.version = version
        self.claims, self.errors, self.skipped = [], [], []  # claims: (start, end, file)
        self.bss = []  # variables without a start value: (start, end, file, name)
        if version == "ntsc-u":
            self.rom = (ROOT / "rom/ntsc-u/SLUS_202.28").read_bytes()[0x800:0x800 + 0x2FF600]
            self.move, self.gone = (lambda a: a), set()
        else:
            if version != "pal-dc":
                link_pal.select(version)
            self.rom = link_pal.ROM.read_bytes()[link_pal.OFF:link_pal.OFF + link_pal.SIZE]
            self.move, self.gone = link_pal.Shifts(link_pal.CFG / "shifts.txt"), set()
            f = link_pal.CFG / "functions.txt"
            if f.exists():
                rows = [l.split() for l in f.read_text().splitlines() if l[:1] == "0"]
                self.move.exact = {int(r[2], 0): int(r[0], 0) for r in rows if r[2] != "-"}
                self.gone = {s for s, _ in FUNCS} - self.move.exact.keys()

        self.data = {}  # address of data that shifts.txt does not give; None: not in this version
        own = ROOT / f"config/{version}/own_data.txt"  # data other releases do not have in this form
        rows = [r for r in map(str.split, own.read_text().splitlines()) if r and r[0][0] != "#"] if own.exists() else []
        self.own = {r[0]: int(r[1], 0) for r in rows if len(r) == 2}
        self.own_overlay = {(r[0], r[1]): int(r[2], 0) for r in rows if len(r) == 3}
        f = ROOT / f"config/{version}/data_addresses.txt"
        if f.exists():
            rows = [l.split() for l in f.read_text().splitlines() if l[:1] == "0"]
            self.data = {int(r[0], 0): None if r[1] == "-" else int(r[1], 0) for r in rows}
        self.placed = {}  # name of a literal (tools/literals.py) -> address
        self.bad = []  # (file, our bytes, address) of what differs, for scripts
        self.files = self.file_table()

    def file_table(self):
        """symbol name (F_path) -> address of its entry in this version's table of files"""
        start, *_, rows = file_table.read(self.rom)
        paths = [r[5] for r in rows if r[5] is not None]
        return {"F_" + re.sub(r"\W", "_", p): start + 8 * i for i, p in enumerate(paths)}

    def word(self, a):
        return struct.unpack_from("<I", self.rom, a - VRAM)[0]

    def data_address(self, a):
        return self.data[a] if a in self.data else self.move(a)

    def address(self, name):
        """original address of a named symbol in this version, or None"""
        if name in self.own:
            return self.own[name]
        if name in NAMES:
            return self.move(NAMES[name])
        if name[:2] == "F_":
            return self.files.get(name)
        if m := re.fullmatch(r"(?:D|func|jtbl)_(PAL_)?([0-9A-F]{8})", name):
            a = int(m[2], 16)
            return link_pal.fixed(a) if m[1] else self.data_address(a)
        return None

    def run(self, path, file, functions=True):
        """every data object of the object file `path`"""
        o = load(path)
        at = {}  # (section, offset) -> address
        # named symbols first: functions (their code is proven by the link) and variables
        for name, v, size, kind, sec in o.syms:
            if kind in (1, 2) and 0 < sec < 0xFF00 and (a := self.address(name)) is not None:
                if kind == 2 and not functions or kind == 2 and NAMES.get(name, int(name[-8:], 16) if name[:5] == "func_" else 0) in self.gone:
                    continue
                at[sec, v] = a
        objects = {(s[4], s[1]): (s[0], s[2]) for s in o.syms if s[3] == 1 and 0 < s[4] < 0xFF00}
        done, todo = set(), [k for k in at]
        where = {}

        def found(sec, v, a, by):
            """the object at (sec, v) lies at a, says the original"""
            if where.setdefault((sec, v), a) != a:
                self.errors.append(f"{file}: {objects.get((sec, v), ('?',))[0]} at {where[sec, v]:#x} and {a:#x} ({by})")
            elif (sec, v) not in at:
                at[sec, v] = a
                todo.append((sec, v))

        def resolve(i, addend):
            """(section, offset of the object, offset in it) for a reference to symbol i"""
            name, v, size, kind, sec = o.syms[i]
            if not 0 < sec < 0xFF00:
                return None
            if kind == 3:  # section symbol: the object that holds the address
                starts = sorted(x for s, x in objects if s == sec)
                n = bisect.bisect_right(starts, v + addend) - 1
                return (sec, starts[n], v + addend - starts[n]) if n >= 0 else None
            return sec, v, addend

        while todo:
            sec, v = todo.pop()
            if (sec, v) in done:
                continue
            done.add((sec, v))
            base = at[sec, v]
            sym = next((s for s in o.syms if s[4] == sec and s[1] == v and s[3] in (1, 2)), None)
            if sym is None:
                continue
            size, code = sym[2], sym[3] == 2
            rel = [r for r in o.rel.get(sec, ()) if v <= r[0] < v + size]
            mine = bytearray(o.data[sec][v:v + size])
            if not base - VRAM + size <= len(self.rom) or base < VRAM:
                if o.nobits[sec] and file.startswith("src/data/"):
                    self.bss.append((base, base + size, file, sym[0]))
                if not o.nobits[sec]:
                    self.skipped.append((base, file, sym[0]))
                continue
            his = {}
            for off, i, t in rel:
                p = off - v
                if t == HI:
                    his.setdefault(i, []).append((off, struct.unpack_from("<I", mine, p)[0]))
                elif t == LO and code:
                    if o.syms[i][4] == 0 or o.syms[i][4] >= 0xFF00 or o.syms[i][0][:5] == "func_":
                        continue
                    hs = [h for h in his.get(i, ()) if h[0] < off] or his.get(i, ())
                    if not hs:
                        continue
                    ho, hw = hs[-1]
                    lw = struct.unpack_from("<I", mine, p)[0]
                    addend = ((hw & 0xFFFF) << 16) + s16(lw)
                    real = ((self.word(base + ho - v) & 0xFFFF) << 16) + s16(self.word(base + p))
                    if (r := resolve(i, addend)) and not o.nobits[r[0]]:
                        found(r[0], r[1], real - r[2], f"code at {base + p:#x}")
                elif t == W32 and not code:
                    val = struct.unpack_from("<I", mine, p)[0]
                    target = self.address(o.syms[i][0])
                    if target is None:
                        r = resolve(i, val - (1 << 32 if val >> 31 else 0))
                        if r is None:
                            self.errors.append(f"{file}: no address for {o.syms[i][0]}")
                            continue
                        if (r[0], r[1]) not in at:
                            found(r[0], r[1], self.word(base + p) - r[2], f"table at {base + p:#x}")
                        target, val = at[r[0], r[1]] + r[2], 0
                    struct.pack_into("<I", mine, p, target + val & 0xFFFFFFFF)
            # `s32 x = 0;` in src/data: the compiler gives it no bytes, but the original has zeros there, which are compared
            if code or o.nobits[sec] and not file.startswith("src/data/"):
                continue
            real = self.rom[base - VRAM:base - VRAM + size]
            if mine == real:
                self.claims.append((base, base + size, file, bytes(mine)))
                if (sec, v) in o.literals:
                    self.placed[o.literals[sec, v][0]] = base
            else:
                self.bad.append((file, bytes(mine), base))
                p = next(i for i in range(size) if mine[i] != real[i])
                self.errors.append(f"{file}: {sym[0]} differs at {base + p:#x} (+{p:#x}): {mine[p:p + 8].hex()} is {real[p:p + 8].hex()}")
        # constants the code never names (the compiler put their values into the code): the whole section of the file, when
        # its bytes occur exactly once in the original
        for sec in {s for s, v in objects if (s, v) not in done and not o.nobits[s] and s not in o.rel}:
            d = bytes(o.data[sec])
            p = self.rom.find(d, DATA - VRAM) if len(d) >= 16 and len(set(d)) > 3 else -1
            if p < 0 or p % 4 or self.rom.find(d, p + 1) >= 0 or any(at.get((s, v), VRAM + p + v) != VRAM + p + v for s, v in objects if s == sec):
                continue
            for (s, v), (name, size) in objects.items():
                if s == sec and (s, v) not in done:
                    done.add((s, v))
                    self.claims.append((VRAM + p + v, VRAM + p + v + size, file, d[v:v + size]))
        # one that lies beside constants whose place is known, in the same section
        for (sec, v), (name, size) in objects.items():
            if (sec, v) in done or o.nobits[sec] or not size or any(v <= r[0] < v + size for r in o.rel.get(sec, ())):
                continue
            base = {a - w for (s, w), a in at.items() if s == sec and (s, w) in done}
            if len(base) == 1 and self.rom[(p := base.pop() + v - VRAM):p + size] == bytes(o.data[sec][v:v + size]):
                done.add((sec, v))
                self.claims.append((VRAM + p, VRAM + p + size, file, bytes(o.data[sec][v:v + size])))
        # functions of the file that this version does not have: what only they name is not in the original either
        lost = {s[4] for s in o.syms if s[3] == 2 and s[4] and (m := re.fullmatch(r"func_([0-9A-F]{8})", s[0])) and int(m[1], 16) in self.gone}
        for (sec, v), (name, size) in objects.items():
            users = {s for s, rs in o.rel.items() for r in rs if o.syms[r[1]][4] == sec and o.syms[r[1]][1] == v}
            if users and users <= lost:
                continue
            if (sec, v) not in done and not o.nobits[sec] and size:
                if file.startswith("src/data/"):
                    self.errors.append(f"{file}: {name} has no address in this version")
                self.skipped.append((None, file, name))


class Overlay(Check):
    """One overlay of a version, seen in memory: the main executable, zeros, and the overlay file at its load address."""

    def __init__(self, main, name):
        self.version, self.name, self.main = main.version, name, main
        self.claims, self.errors, self.skipped, self.placed, self.bad = [], [], [], {}, []
        self.files, self.data, self.bss = main.files, main.data, []
        self.own = {n: a for (o, n), a in main.own_overlay.items() if o == name}
        cfg = (ROOT / f"config/ntsc-u/overlays/{name}.yaml").read_text()
        path = ROOT / re.search(r"target_path: (\S+)", cfg).group(1)
        us = path.read_bytes()
        mine = Path(str(path).replace("ntsc-u", self.version)).read_bytes()
        _, _, self.base, text, _, bss = struct.unpack("<6I", us[:24])
        _, _, self.at, mine_text, _, self.own_bss = struct.unpack("<6I", mine[:24])
        self.text, self.end = self.base + 0x40 + text, self.base + len(us) + bss
        self.lo, self.hi = self.at + 0x40 + mine_text, self.at + len(mine)  # the data of the overlay
        self.rom = main.rom + bytes(self.at - VRAM - len(main.rom)) + mine
        self.shifts, self.exact, self.gone = [], {}, set(main.gone)
        if self.version != "ntsc-u":
            rows = lambda f: [l.split() for l in f.read_text().splitlines() if l.split()[:1] == [name]] if f.exists() else []
            cfg = ROOT / f"config/{self.version}"
            self.shifts = [(int(r[1], 0), int(r[2], 0)) for r in rows(cfg / "overlay_shifts.txt")]
            self.exact = {int(r[3], 0): int(r[1], 0) for r in rows(cfg / "overlay_functions.txt") if r[3][:2] == "0x"}
            self.own.update({r[3]: int(r[1], 0) for r in rows(cfg / "overlay_functions.txt") if r[3][:5] == "func_"})
            self.data = {**main.data, **{int(r[1], 0): None if r[2] == "-" else int(r[2], 0) for r in rows(cfg / "overlay_data_addresses.txt")}}
        self.first = sorted(self.exact)

    def move(self, a):
        if self.first and self.first[0] <= a < self.text:
            f = self.first[bisect.bisect_right(self.first, a) - 1]
            return self.exact[f] + a - f
        if self.base <= a <= self.end:
            return a + self.at - self.base + sum(d for s, d in self.shifts if a >= s)
        return self.main.move(a)


def overlay_names(version):
    """overlays this version has (the 2001 releases lack the six GX/X*)"""
    out = []
    for cfg in sorted((ROOT / "config/ntsc-u/overlays").glob("g[xyz]_*.yaml")):
        path = ROOT / re.search(r"target_path: (\S+)", cfg.read_text()).group(1)
        if Path(str(path).replace("ntsc-u", version)).exists():
            out.append(cfg.stem)
    return out


def check_overlay(main, name):
    """the data of one overlay: what its functions and src/data/overlays/<name>.c define"""
    c = Overlay(main, name)
    for src in sorted((ROOT / "src/overlays" / name).glob("func_[0-9A-F]*.c")):
        f = int(src.stem[5:], 16)
        if c.exact and f not in c.exact:
            continue
        o = ROOT / f"build/{c.version}/overlays/{name}/{src.stem}.o"
        o = o if o.exists() else ROOT / f"build/ntsc-u/overlays/{name}/{src.stem}.o"
        if o.exists():
            c.run(o, src.relative_to(ROOT).as_posix())
    for src in (ROOT / f"src/data/{d}{name}.c" for d in ("overlays/", "untyped/overlays/", "bss/overlays/")):
        if src.exists():
            c.run(object_of(c.version, src, src.read_text()), src.relative_to(ROOT).as_posix())
    # an overlay file is filled up with zeros to a multiple of 128 bytes
    end = max((e for _, e, *_ in c.claims if e <= c.hi), default=c.hi)
    if 0 < c.hi - end < 128 and not any(c.rom[end - VRAM:c.hi - VRAM]):
        c.claims.append((end, c.hi, "the end of the file", "", 0))
    return c


def spans(claims, rom):
    """the claimed ranges joined; zero bytes that align the next object belong to it: less than 16, or less than 128 in front
    of an object whose address is a multiple of 64 or 128 (packets for the graphics hardware)"""
    out = []
    for s, e, *_ in sorted(claims):
        if out and s - out[-1][1] < max(16, min(s & -s, 128) if not s & 63 else 0) and not any(rom[out[-1][1] - VRAM:max(s, out[-1][1]) - VRAM]):
            out[-1][1] = max(out[-1][1], e)
        else:
            out.append([s, e])
    return out


def covered(sp, lo, hi):
    return sum(max(0, min(e, hi) - max(s, lo)) for s, e in sp)


def object_of(version, src, text):
    """the object of a source file in this version"""
    rel = src.relative_to(ROOT).with_suffix(".o").as_posix()
    own = f"build/{version}/{rel}"
    if version == "ntsc-u" or link_pal.has_variant(text):
        return ROOT / own
    return ROOT / f"build/ntsc-u/{rel}"


def check(version):
    c = Check(version)
    for src, text in SOURCES:
        if "src/main/" in src.as_posix():
            if text[:600].find("asm") >= 0 and re.search(r"^asm \w+ ", text, re.M) and not re.search(r"^(?!asm|static|extern|typedef)[\w ]+[ *]+\w+\([^;{]*\)\s*\{", text, re.M):
                continue
            if int(src.stem[5:], 16) in c.gone or int(src.stem[5:], 16) >= 0x3B0000:
                continue
        p = object_of(version, src, text)
        if not p.exists():
            sys.exit(f"{p} is missing: build {version} first")
        c.run(p, src.relative_to(ROOT).as_posix())
    return c


def placed(version):
    """name -> address of every literal proven in this version, for the link"""
    setup()
    return check(version).placed


def setup():
    global NAMES, FUNCS, SOURCES
    NAMES = {}
    for l in (ROOT / "config/ntsc-u/symbol_names.txt").read_text().splitlines():
        if m := re.match(r"(0x[0-9A-Fa-f]{8}) (\w+)", l):
            NAMES.setdefault(m[2], int(m[1], 16))
    for a, (_, new) in apply_names.code_names().items():
        NAMES[new] = a
    FUNCS = link_pal.functions()
    SOURCES = [(p, p.read_text(encoding="utf-8", errors="replace")) for p in
               (*sorted(srcpaths.matched().values()), *(p for p in sorted((ROOT / "src/data").rglob("*.c")) if p.parent.name != "overlays"))]


def variables(c):
    """Variables without a start value have no bytes to compare. What can be checked in every version: each one lies between
    the end of the data and the first overlay, and none reaches into the next; for an overlay, inside the memory its header
    asks for. Returns (bytes described, bytes in all)."""
    if isinstance(c, Overlay):
        return inside(c, c.hi, c.hi + c.own_bss)
    lo, name = VRAM + len(c.rom), overlay_names(c.version)[0]
    path = ROOT / re.search(r"target_path: (\S+)", (ROOT / f"config/ntsc-u/overlays/{name}.yaml").read_text()).group(1)
    hi = struct.unpack_from("<I", Path(str(path).replace("ntsc-u", c.version)).read_bytes(), 8)[0]
    return inside(c, lo, hi)


def inside(c, lo, hi):
    last = (lo, "", "the data")
    for s, e, file, sym in sorted(c.bss):
        if s < last[0]:
            c.errors.append(f"{file}: {sym} at {s:#x} lies inside {last[2]} (up to {last[0]:#x})")
        if e > hi:
            c.errors.append(f"{file}: {sym} ends at {e:#x}, behind the end of this memory ({hi:#x})")
        last = max(last, (e, file, sym))
    return sum(e - s for s, e, *_ in c.bss), hi - lo


def code_ranges(c):
    """where the code of this version lies: the main part, and the few library functions between the data"""
    exact = getattr(c.move, "exact", None)
    at = [(s, exact[s] if exact else c.move(s), e - s) for s, e in FUNCS if s not in c.gone]
    island = [(a, a + n) for s, a, n in at if s > DATA]
    return [(VRAM, max(a + n for s, a, n in at if s < DATA)), (min(island)[0], max(island)[1])]


def report(version):
    c = check(version)
    code = code_ranges(c)
    bss = variables(c)
    sp = spans(c.claims, c.rom)
    lo, hi, _ = file_table.extract(c.rom, ROOT / f"build/{version}/files.txt")
    assets = extract_assets.extract(c, code[0][1], c.move(RODATA))
    for name, a, e in assets:
        if covered(sp, a, e):
            c.errors.append(f"{name} ({a:#x} to {e:#x}) is extracted, but part of it also comes from source")
    ex = spans([(lo, hi), *((a, e) for _, a, e in assets)], c.rom)  # from the user's own files: counted apart from the source
    code = sum(e - s for s, e in code)
    ro, end = c.move(RODATA), VRAM + len(c.rom)
    per = {"data": (covered(sp, VRAM, ro), ro - VRAM - code), "constants": (covered(sp, ro, end), end - ro)}
    every = spans([*c.claims, (lo, hi), *((a, e) for _, a, e in assets), *code_ranges(c)], c.rom)
    res = {"open": len(c.rom) - covered(every, VRAM, end), "proven": covered(sp, VRAM, 1 << 32), "extracted": covered(ex, VRAM, 1 << 32), "total": len(c.rom) - code, "sections": per,
           "differ": len(c.errors), "not_placed": len(c.skipped)}
    proven = total = 0
    over = [0, 0, 0]
    for name in overlay_names(version):
        o = check_overlay(c, name)
        over = [x + y for x, y in zip(over, (*variables(o), len(o.bss)))]
        proven, total = proven + covered(spans(o.claims, o.rom), o.lo, o.hi), total + o.hi - o.lo
        c.errors += [f"{name}: {e}" for e in o.errors]
    res["variables"], res["overlay_variables"] = (*bss, len(c.bss)), over
    res["overlays"], res["differ"] = (proven, total), len(c.errors)
    out = ROOT / f"build/{version}/data.json"
    out.write_text(json.dumps({**res, "spans": sp}))
    return version, res, c.errors, c.skipped


def main():
    versions = [a for a in sys.argv[1:] if a[0] != "-"] or [v for v in ALL if (ROOT / f"build/{v}/link").exists()]
    setup()
    bad = False
    with concurrent.futures.ProcessPoolExecutor(4) as pool:
        for version, res, errors, skipped in pool.map(report, versions):
            print(f"{version}: {res['proven']:,} of {res['total']:,} bytes of data match from source ("
                  + ", ".join(f"{n} {a:,} / {b:,}" for n, (a, b) in res["sections"].items())
                  + f"), overlays {res['overlays'][0]:,} / {res['overlays'][1]:,}, {res['extracted']:,} more extracted, {res['open']:,} open, {len(errors)} objects differ, {len(skipped)} not placed; "
                  f"{res['variables'][2]:,} variables without a start value describe {res['variables'][0]:,} of {res['variables'][1]:,} bytes")
            for e in errors[:None if "-v" in sys.argv else 8]:
                print("   DIFFERS", e)
            for s in skipped if "-v" in sys.argv else ():
                print("   no place", *s[1:])
            bad |= bool(errors)
    return bad


if __name__ == "__main__":
    sys.exit(main())
