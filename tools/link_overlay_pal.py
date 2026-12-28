#!/usr/bin/env python3
"""Link the Director's Cut overlays from the NTSC-U overlay sources and compare them with the disc files.

  tools/link_overlay_pal.py gx_aee [...]   (or --all)
  tools/link_overlay_pal.py pal-2001 --all   the same for a 2001 release (pal-2001, ntsc-u-2001)
  (run tools/link_overlay.py for the same overlays first: it builds the objects and their NTSC-U layout)

Every object is placed at its Director's Cut address and every symbol it uses is moved, as tools/link_pal.py does for the
main executable (config/pal-dc/shifts.txt). Overlay code also reads main-executable variables through plain addresses
written in the C source (`*(volatile s32 *)0x011378CC`): those files are compiled again with each such address moved. A file
that includes version.h is compiled again with VERSION_PAL. config/pal-dc/overlay_shifts.txt lists the overlays whose
functions changed size, and how far the code after them moved.

The 2001 releases are in progress: config/<version>/overlay_functions.txt lists the address of every function, and
overlay_shifts.txt is only for data (both written by tools/map_overlays.py). A function counts when all its bytes come from
a linked object and equal the original.
"""
import bisect
import concurrent.futures
import json
import re
import struct
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import link_pal as L
import permute as P

VERSION = sys.argv[1] if len(sys.argv) > 1 and sys.argv[1] in L.VERSIONS else "pal-dc"
OLD = VERSION != "pal-dc"
if OLD:
    L.select(VERSION)
DEFINES = [d for d, on in (("VERSION_PAL", VERSION.startswith("pal")), ("VERSION_2001", VERSION.endswith("2001")),
                              ("VERSION_KR", VERSION == "ntsc-k"), ("VERSION_JP", VERSION == "ntsc-j-2001"),
                              ("VERSION_SAIGO", VERSION == "ntsc-j-saigo")) if on]
US, PAL = ROOT / "build/ntsc-u/overlays", ROOT / f"build/{VERSION}/overlays"
HEADER = 0x40
move_main = L.Shifts(L.CFG / "shifts.txt")
if OLD:
    move_main.exact = {int(r[2], 0): int(r[0], 0) for l in (L.CFG / "functions.txt").read_text().splitlines()
                       if l[:1] == "0" and (r := l.split())[2] != "-"}
# any hexadecimal number from 0x100000 up is taken for an address, except round ones (flags and sizes); the comparison with
# the disc file would show a wrong guess
LITERAL = re.compile(r"(?<!\.word )(?<!\w)0x(0*[1-9A-Fa-f][0-9A-Fa-f]{5,6})(?![\w.])")
NOT_ADDRESS = {0x505050, 0x1100100}  # a GS register value, a button mask
# the same inside asm blocks: `(0x01137C64 >> 16)` for lui, `(0x01137C64 & 0xFFFF)` for the load, store or addiu after it
ASM_HALF = re.compile(r"\(0x([0-9A-Fa-f]{6,8}) (>> 16|& 0xFFFF)\)")
# the same with the offset written out: `lui $at, (0x1F30000 >> 16)` and `sb $s0, -25533($at)` in the next line
ASM_PAIR = re.compile(r"lui \$at, \(0x([0-9A-Fa-f]+) >> 16\)(\n\s*\w+ \$\w+, )(-?\d+)\(\$at\)")


def local_shifts():
    r = {}
    for l in (L.CFG / "overlay_shifts.txt").read_text().splitlines():
        if l[:1] == "g":
            n, a, d = l.split()[:3]
            r.setdefault(n, []).append((int(a, 0), int(d, 0)))
    return r


def local_functions():
    """overlay -> [(address, size, NTSC-U address, or None if v2.01 lacks it, or the name if the Director's Cut has it)]"""
    r = {}
    if OLD:
        for l in (L.CFG / "overlay_functions.txt").read_text().splitlines():
            if l[:1] == "g":
                n, a, size, us = l.split()[:4]
                r.setdefault(n, []).append((int(a, 0), int(size, 0), None if us == "-" else us if us[0] == "f" else int(us, 0)))
    return r


LOCAL, FUNCTIONS = local_shifts(), local_functions()


def disc_file(name):
    cfg = (ROOT / f"config/ntsc-u/overlays/{name}.yaml").read_text()
    return re.search(r"target_path: (\S+)", cfg).group(1)


class Overlay:
    def __init__(self, name):
        self.name, self.out = name, PAL / name
        path = disc_file(name)
        self.us = (ROOT / path).read_bytes()
        self.pal = (ROOT / path.replace("ntsc-u", VERSION)).read_bytes()
        _, _, self.base, self.text, self.data, self.bss = struct.unpack("<6I", self.us[:24])
        _, _, self.pbase, self.ptext, _, _ = struct.unpack("<6I", self.pal[:24])
        self.end = self.base + len(self.us) + self.bss
        self.out.mkdir(parents=True, exist_ok=True)
        self.functions = FUNCTIONS.get(name, [])
        self.exact = {us: a for a, _, us in self.functions if isinstance(us, int)}
        self.first = sorted(self.exact)

    def move(self, a):
        if self.first and self.first[0] <= a < self.base + HEADER + self.text:
            f = self.first[bisect.bisect_right(self.first, a) - 1]  # a function, or a place in one
            return self.exact[f] + a - f
        if self.base <= a <= self.end:
            return a + self.pbase - self.base + sum(d for s, d in LOCAL.get(self.name, []) if a >= s)
        return move_main(a)

    def move_value(self, a):
        """a number that may be an address"""
        return self.move(a) if L.VRAM < a else a

    def pair(self, m):
        v = self.move_value((int(m.group(1), 16) & ~0xFFFF) + int(m.group(3)))
        low = (v + 0x8000 & 0xFFFF) - 0x8000
        return f"lui $at, {(v - low) >> 16:#x}{m.group(2)}{low}($at)"

    def half(self, m):
        a = int(m.group(1), 16)
        if not L.VRAM < a < L.LIMIT or a & 0xFFF == 0 or a in NOT_ADDRESS:
            return m.group(0)
        v = self.move(a)
        low = (v + 0x8000 & 0xFFFF) - 0x8000
        return f"{(v - low) >> 16:#x}" if m.group(2)[0] == ">" else str(low)

    def literal(self, m):
        a = int(m.group(1), 16)
        if not L.VRAM < a < L.LIMIT or a & 0xFFF in (0, 0xFFF) or a in NOT_ADDRESS:
            return m.group(0)
        return f"0x{self.move(a):08X}"

    def symbol_address(self, n, us):
        """Director's Cut address of a symbol: from an address in its name, or the NTSC-U link moved"""
        if m := re.fullmatch(r"\w+_PAL_([0-9A-F]{8})", n):
            return L.fixed(int(m.group(1), 16))
        if n in us:
            return self.move_value(us[n])
        if m := re.fullmatch(r"(?:D|func)_([0-9A-F]{5,8})", n):
            return self.move_value(int(m.group(1), 16))
        return None

    def object(self, o):
        """the Director's Cut build of a C object, or the NTSC-U one where nothing in it changes"""
        c = ROOT / "src/overlays" / self.name / (Path(o).stem + ".c")
        if not c.exists():
            return o
        t = old = c.read_text()
        t = ASM_PAIR.sub(self.pair, t)
        t = ASM_HALF.sub(self.half, t)
        t = LITERAL.sub(self.literal, t)
        variant = L.has_variant(t)
        if t == old and not variant:
            return self.words(o, old)
        flag = (m := re.match(r"/\* CFLAGS: (.*?) \*/", t)) and m.group(1) or "-O2,p"
        if variant:
            if "VERSION_PAL" in DEFINES:
                flag = (m := re.search(r"^/\* PAL CFLAGS: (.*?) \*/", t, re.M)) and m.group(1) or flag
            t = "".join(f"#define {d} 1\n" for d in DEFINES) + t
        if VERSION in L.OLD_ASM:
            flag = " ".join(w for w in flag.split() if w != "--orig-mfc1")
        with tempfile.TemporaryDirectory(dir=self.out) as d:
            built = P.compile_src(t, flag, Path(d))
            if not built:
                raise RuntimeError(f"{c.relative_to(ROOT)} does not compile for {VERSION}")
            new = self.out / (Path(o).stem + ".o")
            new.write_bytes(built.read_bytes())
        return self.words(new.relative_to(ROOT).as_posix(), t)

    def words(self, o, src):
        """move the addresses an asm block spells as `.word`"""
        if ".word" not in src:
            return o
        d = orig = (ROOT / o).read_bytes()
        at, stop = 0, len(d)
        for old, new in L.raw_words(src, {}, self.move_value):
            p = orig.find(struct.pack("<I", old), at, stop)
            if p >= 0:
                at = p + 4
                d = d[:p] + struct.pack("<I", new) + d[p + 4:]
        if d == orig:
            return o
        new = self.out / (Path(o).stem + ".o")
        new.write_bytes(d)
        return new.relative_to(ROOT).as_posix()

    def link(self):
        script = (US / self.name / "link.ld").read_text()
        entries = re.findall(r"^    \.t_\d+ (0x[0-9a-f]+) :( SUBALIGN\(1\))? \{ (\S+?)\(\.text\) \}", script, re.M)
        # jump tables of C objects: written over the original's data, so a wrong one shows up as a difference
        tables = re.findall(r"^    \.j_\d+ (0x[0-9a-f]+) : \{ (\S+?)\(\.rodata\) \}", script, re.M)
        us = {}
        for l in L.run([f"{L.BIN}-nm", US / self.name / "text.elf"]).splitlines():
            v, _, n = l.split(None, 2)
            us[n] = int(v, 16)
        if OLD:  # the objects that hold a function this version has
            asm = (ROOT / f"asm/ntsc-u/overlays/{self.name}/text.s").read_text()
            starts = sorted(int(x, 16) for x in re.findall(r"^nonmatching func_([0-9A-F]{8})", asm, re.M))
            keep, at = [], [int(a, 16) for a, _, _ in entries] + [1 << 32]
            for k, (a, sub, o) in enumerate(entries):
                inside = starts[bisect.bisect_left(starts, at[k]):bisect.bisect_left(starts, at[k + 1])]
                if any(f in self.exact for f in inside) and "/chunk_" not in o:
                    f = next(f for f in inside if f in self.exact)
                    keep.append((a, sub, o, self.exact[f] - f + at[k]))
            entries = [x[:3] for x in keep]
            tables = [(a, o) for a, o in tables if o in {x[2] for x in keep}]
            if not keep:
                return {}, [], []
            new_at = {int(x[0], 16): x[3] for x in keep}
        place = [(int(a, 16), sub, self.object(o)) for a, sub, o in entries]
        # functions v2.01 lacks: func_PAL_<Director's Cut address>.c; the function list gives their address in another version
        src = ROOT / "src/overlays" / self.name
        extra = [(a, self.object(src / f"{n}.c")) for a, _, n in self.functions if isinstance(n, str)] if OLD else \
                [(int(c.stem[-8:], 16), self.object(c)) for c in sorted(src.glob("func_PAL_*.c"))]
        objs = [o for _, o in extra] + list(dict.fromkeys(o for _, _, o in place))
        new = {o: n for (_, _, o), (_, _, n) in zip(entries, place)}
        und = {p[1] for l in L.run([f"{L.BIN}-nm", *objs]).splitlines() if len(p := l.split()) == 2 and p[0] == "U"}
        syms = ""
        for n in sorted(und):
            if (a := self.symbol_address(n, us)) is not None:
                syms += f"PROVIDE({n} = {a:#x});\n"
        body = "".join(f"  .t_{k} {new_at[a] if OLD else self.move(a):#x} :{sub} {{ {o}(.text) }}\n" for k, (a, sub, o) in enumerate(place))
        body += "".join(f"  .t_pal{k} {a:#x} : SUBALIGN(1) {{ {o}(.text) }}\n" for k, (a, o) in enumerate(extra))
        body += "".join(f"  .j_{k} {self.move(int(a, 16)):#x} : {{ {new[o]}(.rodata) }}\n" for k, (a, o) in enumerate(tables))
        ldf, elf = self.out / "link.ld", self.out / "text.elf"
        ldf.write_text(syms + "SECTIONS {\n" + body + "  /DISCARD/ : { *(*) }\n}\n")
        L.run([f"{L.BIN}-ld", "-EL", "--no-check-sections", "-e", "0", "-T", ldf, "-o", elf])
        d = elf.read_bytes()
        if OLD:
            return self.lay(d), [], place
        built, cover, padding = bytearray(self.pal), [], []
        for s in L.sections(d):
            if s[10].startswith((".t_", ".j_")):
                a, body = s[3] - self.pbase, d[s[4]:s[4] + s[5]]
                if s[10][1] == "t" and not any(body):
                    padding.append((a, body))  # between two NTSC-U functions; a longer function may have used it up
                    continue
                built[a:a + s[5]] = body
                if s[10][1] == "t":
                    cover.append((a, s[5]))
        used = {k for a, n in cover for k in range(a, a + n)}
        for a, body in padding:
            for k in range(a, a + len(body)):
                if k not in used:
                    built[k] = 0
        return built, cover, place

    def lay(self, d):
        """2001: the linked bytes by function address, each cut at the function's end"""
        code = {}
        for s in L.sections(d):
            if s[10].startswith(".t_"):
                code.update(zip(range(s[3], s[3] + s[5]), d[s[4]:s[4] + s[5]]))
        return code

    def check_old(self):
        code = self.link()[0]
        report, good = [], []
        source = lambda us: ROOT / f"src/overlays/{self.name}/{us if isinstance(us, str) else f'func_{us:08X}'}.c"
        for a, size, us in self.functions:
            want = self.pal[a - self.pbase:a - self.pbase + size]
            have = [code.get(k) for k in range(a, a + size)]
            if us is None:
                report.append(f"{self.name} - {a:08X} only in this version")
            elif have == list(want):
                good.append((size, source(us).exists() and L.is_asm(source(us))))
            else:
                n = sum(have[k:k + 4] != list(want[k:k + 4]) for k in range(0, size, 4))
                report.append(f"{self.name} {source(us).stem[-8:]} {n} of {size // 4} words")
        asm = [n for n, is_asm in good if is_asm]
        return (len(good), len(self.functions), report, sum(n for n, _ in good), sum(f[1] for f in self.functions), len(asm),
                sum(asm), len(self.pal) - HEADER - self.ptext)

    def check(self):
        if OLD:
            return self.check_old()
        built, cover, place = self.link()
        report = []
        asm = (ROOT / f"asm/ntsc-u/overlays/{self.name}/text.s").read_text()
        funcs = [int(x, 16) for x in re.findall(r"^nonmatching func_([0-9A-F]{8})", asm, re.M)]
        sizes = L.us_sizes(ROOT / f"asm/ntsc-u/overlays/{self.name}/text.s")
        ends = funcs[1:] + [self.base + HEADER + self.text]
        good = good_bytes = total_bytes = asm_n = asm_bytes = 0
        slots = [(s, self.move(s), self.move(e), e - s, sizes[s]) for s, e in zip(funcs, ends)]
        # functions only the Director's Cut has sit in the slot of the NTSC-U function before them: split it
        for c in sorted((ROOT / "src/overlays" / self.name).glob("func_PAL_*.c")):
            a = int(c.stem[-8:], 16)
            k = next(k for k, x in enumerate(slots) if x[1] < a < x[2])
            s, p, q, slot, size = slots[k]
            slots[k:k + 1] = [(s, p, a, slot, size), (a, a, q, 0, 0)]
        for s, p, q, slot, size in slots:
            p, q = p - self.pbase, q - self.pbase
            size = L.code_size(self.pal[p:q], slot, size)
            total_bytes += size
            c = ROOT / f"src/overlays/{self.name}/func_{s:08X}.c"
            if c.exists() and L.is_asm(c):
                asm_n += 1
                asm_bytes += size
            if built[p:q] == self.pal[p:q]:
                good += 1
                good_bytes += size
            else:
                n = sum(built[k:k + 4] != self.pal[k:k + 4] for k in range(p, q, 4))
                report.append(f"{self.name} {s:08X} {n} of {(q - p) // 4} words")
        if (k := HEADER + self.ptext) and built[k:] != self.pal[k:]:
            report.append(f"{self.name} a jump table differs")
        # the linked code must cover the whole text (what is left is padding)
        seen = bytearray(len(self.pal))
        for a, n in cover:
            if any(seen[a:a + n]):
                report.append(f"{self.name} {self.pbase + a:08X} is covered by two objects")
            seen[a:a + n] = b"\1" * n
        for k in range(HEADER, HEADER + self.ptext, 4):
            if not seen[k] and self.pal[k:k + 4] != bytes(4):
                report.append(f"{self.name} {self.pbase + k:08X} is not in any object")
                break
        return good, len(slots), report, good_bytes, total_bytes, asm_n, asm_bytes, len(self.pal) - HEADER - self.ptext


def one(name):
    try:
        return Overlay(name).check()
    except (SystemExit, RuntimeError) as e:
        return 0, 0, [f"{name}: {str(e)[-300:]}"], 0, 0, 0, 0, 0


def main():
    names = sys.argv[2 if OLD else 1:]
    everything = names == ["--all"]
    if names == ["--all"]:
        names = sorted(p.stem for p in (ROOT / "config/ntsc-u/overlays").glob("g[xyz]_*.yaml")
                       if (ROOT / disc_file(p.stem).replace("ntsc-u", VERSION)).exists())
    with concurrent.futures.ProcessPoolExecutor(12) as pool:
        r = list(pool.map(one, names))
    report = [l for x in r for l in x[2]]
    PAL.mkdir(parents=True, exist_ok=True)
    (PAL / "report.txt").write_text("\n".join(report) + "\n")
    good, total = sum(x[0] for x in r), sum(x[1] for x in r)
    if everything:
        (PAL / "summary.json").write_text(json.dumps({
            "matched": good, "total": total, **{k: sum(x[n] for x in r) for n, k in enumerate(
                ("matched_bytes", "total_bytes", "asm", "asm_bytes", "data_bytes"), 3)}}) + "\n")
    print(f"{L.TITLE} overlays: {good} of {total} functions match, {sum(not x[2] for x in r)} of {len(names)} "
          f"overlays complete (build/{VERSION}/overlays/report.txt)")
    return 0 if not report or OLD else 1


if __name__ == "__main__":
    sys.exit(main())
