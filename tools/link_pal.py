#!/usr/bin/env python3
"""Link the PAL Director's Cut executable from the same objects as the NTSC-U build and compare it with the original.

  tools/link_pal.py             the Director's Cut (run `make link` first: it proves the objects and writes their layout)
  tools/link_pal.py pal-2001    the original European release, built the same way (config/pal-2001)
  tools/link_pal.py ntsc-u-2001 the original USA release, disc version 1.20 (config/ntsc-u-2001)
  tools/link_pal.py ntsc-k      the Korean release (config/ntsc-k)
  tools/link_pal.py ntsc-j-2001 the original Japanese release (config/ntsc-j-2001)
  tools/link_pal.py ntsc-j-saigo the Japanese release Saigo no Uta (config/ntsc-j-saigo)

config/pal-dc/shifts.txt says how far each part of the program moved. Every object is placed at its Director's Cut
address and every symbol it uses gets its Director's Cut address, so `ld` recomputes all the references. Functions listed
in config/pal-dc/changed.txt have different code: their source has a `#if VERSION_PAL` variant, compiled to
build/pal-dc/src. A function without one is filled in from the user's executable and counted as missing.

Symbols keep their NTSC-U names (func_<NTSC-U address>), so both versions share one source.
"""
import bisect
import concurrent.futures
import json
import re
import struct
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
BIN = ROOT / "tools/binutils-mips-ps2-decompals/mips-ps2-decompals"
US, OUT = ROOT / "build/ntsc-u", ROOT / "build/pal-dc/link"
CFG = ROOT / "config/pal-dc"
ROM = ROOT / "rom/pal-dc/SLES_511.56"
VRAM, OFF, SIZE = 0x100000, 0x800, 0x300080
GROUPS = 24
LIMIT = 0x1F90000  # end of the overlay area
US_TEXT_END, US_ISLE, US_FILE_END = 0x2C1E30, 0x3B09F8, 0x3FF600


def run(cmd, **kw):
    r = subprocess.run([str(c) for c in cmd], cwd=ROOT, capture_output=True, text=True, **kw)
    if r.returncode:
        sys.exit(f"{' '.join(str(c) for c in cmd[:3])} failed:\n{r.stdout[-3000:]}{r.stderr[-3000:]}")
    return r.stdout


class Shifts:
    """NTSC-U address -> Director's Cut address."""

    def __init__(self, path):
        self.r = [[int(x, 0) for x in l.split()[:3]] for l in path.read_text().splitlines() if l[:1] == "0"]
        self.first = [r[0] for r in self.r]
        self.guessed = {}
        self.exact = {}  # functions whose address is known one by one (functions.txt)

    def __call__(self, a):
        if a in self.exact:
            return self.exact[a]
        i = bisect.bisect_right(self.first, a) - 1
        if i < 0 or a >= LIMIT:
            return a  # registers, scratchpad, uncached and kernel addresses are the same in both versions
        lo, hi, d = self.r[i]
        if a > hi and i + 1 < len(self.r) and self.r[i + 1][2] != d:
            self.guessed[a] = d  # between two ranges that moved differently: no proof which one it belongs to
        return a + d


def sections(d):
    """ELF32 section headers of the bytes d, each with its name appended."""
    shoff, = struct.unpack_from("<I", d, 0x20)
    n, stx = struct.unpack_from("<HH", d, 0x30)
    sh = [list(struct.unpack_from("<10I", d, shoff + 40 * i)) for i in range(n)]
    name = lambda o: d[sh[stx][4] + o:d.index(b"\0", sh[stx][4] + o)].decode()
    return [s + [name(s[0])] for s in sh]


def functions():
    """(NTSC-U start, end) of every function, from the splat asm."""
    out = []
    for f in ("text.s", "text2.s"):
        for l in (ROOT / "asm/ntsc-u" / f).open():
            if re.match(r"\s*glabel \w+", l):
                out.append([None, None])
            elif out and (m := re.match(r"\s*/\* *[0-9A-F]+ ([0-9A-F]{8}) [0-9A-F]{8} ", l)):
                a = int(m.group(1), 16)
                out[-1][0] = out[-1][0] or a
                out[-1][1] = a + 4
    return [tuple(f) for f in out if f[0]]


def us_sizes(*files):
    """NTSC-U start -> code size without the padding after it, from the splat asm (as tools/progress.py counts it)"""
    return {int(m.group(1), 16): int(m.group(2), 16) for f in files for m in re.finditer(
        r"^nonmatching func_([0-9A-Fa-f]{8}), (0x[0-9A-Fa-f]+)", f.read_text(errors="replace"), re.M)}


def is_asm(path):
    """a source file whose function is an `asm` block, not C"""
    return bool(re.search(r"^asm \w+ ", Path(path).read_text(encoding="utf-8", errors="replace"), re.M))


def code_size(code, us_slot, us_size):
    """Size of a Director's Cut function without the padding after it. `code` is its slot (up to the next function),
    us_slot and us_size are the NTSC-U slot and code sizes: a slot of the same length has the same padding."""
    if len(code) == us_slot:
        return us_size
    n = len(code)
    while n >= 4 and code[n - 4:n] == bytes(4):
        n -= 4
    if code[n - 4:n] == bytes.fromhex("0800e003"):  # jr $ra: its delay slot is a nop
        n += 4
    return min(n, len(code)) or us_size


DEFINES = {"pal-dc": {"VERSION_PAL"}, "pal-2001": {"VERSION_PAL", "VERSION_2001"}, "ntsc-u-2001": {"VERSION_2001"},
           "ntsc-k": {"VERSION_KR"}, "ntsc-j-2001": {"VERSION_2001", "VERSION_JP"},
           "ntsc-j-saigo": {"VERSION_SAIGO"}}
OLD_ASM = ("pal-2001", "ntsc-u-2001", "ntsc-j-2001", "ntsc-j-saigo")  # built with the assembler's own hazard nops


def kept_lines(lines, defines):
    """indices of the lines the preprocessor keeps; only conditions about the version macros"""
    out, stack = [], []

    def value(e):
        e = re.sub(r"defined\s*\(?\s*(\w+)\s*\)?|\b(VERSION_\w+)\b", lambda m: str((m[1] or m[2]) in defines), e)
        return bool(eval(e.replace("&&", " and ").replace("||", " or ").replace("!", " not ")))

    for i, l in enumerate(lines):
        if m := re.match(r"\s*#\s*(ifdef|ifndef|if|elif|else|endif)\b(.*)", l):
            k, e = m[1], re.sub(r"/\*.*?\*/", "", m[2]).strip()
            if k in ("ifdef", "ifndef", "if"):
                c = e in defines if k == "ifdef" else e not in defines if k == "ifndef" else value(e)
                stack.append([c, c])
            elif k == "elif":
                c = not stack[-1][1] and value(e)
                stack[-1] = [c, stack[-1][1] or c]
            elif k == "else":
                stack[-1] = [not stack[-1][1], True]
            else:
                stack.pop()
        elif all(c for c, _ in stack):
            out.append(i)
    return out


def kept(src, defines):
    if "VERSION" not in src:
        return src
    lines = src.split("\n")
    return "\n".join(lines[i] for i in kept_lines(lines, defines))


WORD = re.compile(r"\.word\s+0x([0-9A-Fa-f]{8})\s*/\*[^*\n]*?(?:%(hi|lo)\(([.\w]+)(?:\s*([+-])\s*(0x[0-9A-Fa-f]+|\d+))?\)|\b(?:jal|j)\s+(\w+))")


def raw_words(src, address, move):
    """Instructions an asm block spells as `.word` carry fixed addresses; the comment names the symbol. Yields
    (old word, new word) in source order; words the version being linked does not have are left out."""
    defines = set(DEFINES[VERSION])
    if "VERSION_JP" in defines and (m := re.search(r'#include "jp_as_(eu|now)\.h"', src)):
        defines = {"VERSION_JP"} | {"eu": {"VERSION_PAL", "VERSION_2001"}, "now": set()}[m[1]]
    if "VERSION_SAIGO" in defines and (m := re.search(r'#include "saigo_as_(2001|e01)\.h"', src)):
        defines |= {"VERSION_2001"} | ({"VERSION_PAL"} if m[1] == "e01" else set())
    for m in WORD.finditer(kept(src, defines)):
        old = int(m.group(1), 16)
        name = m.group(3) or m.group(6)
        a = address.get(name)
        if a is None and (h := re.search(r"[_L]([0-9A-F]{5,8})$", name)):
            a = int(h.group(1), 16)
        if a is None:
            sys.exit(f"no address for {name} (raw word {old:08X})")
        v = move(a) + (int(m.group(5), 0) * (-1 if m.group(4) == "-" else 1) if m.group(5) else 0)
        if m.group(6):
            yield old, old & 0xFC000000 | v >> 2 & 0x3FFFFFF
        else:
            yield old, old & 0xFFFF0000 | ((v + 0x8000) >> 16 if m.group(2) == "hi" else v) & 0xFFFF


def patch(o, fs, source, us, move, one=False):
    """Object o with the fixed addresses inside its asm blocks (see raw_words) moved; o itself if it has none.
    fs: the functions it holds; with `one`, its single function takes the whole section whatever its size."""
    d = None
    for s, e in fs:
        t = source[s].read_text(encoding="utf-8", errors="replace") if s in source else ""
        if ".word" not in t:
            continue
        if d is None:
            d = orig = (ROOT / o).read_bytes()
            sec = next(x for x in sections(orig) if x[10] == ".text" and x[5])
        at = sec[4] + s - fs[0][0]
        stop = sec[4] + (sec[5] if one else e - fs[0][0])
        for old, new in raw_words(t, us, move):
            pat = struct.pack("<I", old)
            p = orig.find(pat, at, stop)
            while p >= 0 and (p - sec[4]) % 4:
                p = orig.find(pat, p + 1, stop)
            if p >= 0:
                at = p + 4
                d = d[:p] + struct.pack("<I", new) + d[p + 4:]
    if d is None or d == orig:
        return o
    out = ROOT / f"build/{VERSION}/patched" / o.replace("/", "_")
    out.parent.mkdir(parents=True, exist_ok=True)
    out.write_bytes(d)
    return out.relative_to(ROOT).as_posix()


# The version being linked; select() switches to another one (tools/link_overlay_pal.py uses the Director's Cut).
VERSION, TITLE = "pal-dc", "PAL Director's Cut"
VERSIONS = {"pal-2001": ("Europe 2001", "SLES_503.82", 0x800, 0x2ED600),
            "ntsc-u-2001": ("USA 2001", "SLUS_202.28", 0x700, 0x2E6880),
            "ntsc-k": ("Korea", "SLKA_250.01", 0x800, 0x2FF780),
            "ntsc-j-2001": ("Japan 2001", "SLPM_650.51", 0x700, 0x2E6F80),
            "ntsc-j-saigo": ("Saigo no Uta", "SLPM_650.98", 0x800, 0x2FF280)}


def select(version):
    global VERSION, TITLE, OUT, CFG, ROM, OFF, SIZE
    VERSION = version
    TITLE, exe, OFF, SIZE = VERSIONS[version]
    OUT, CFG, ROM = ROOT / f"build/{version}/link", ROOT / f"config/{version}", ROOT / f"rom/{version}/{exe}"


def fixed(a):
    """The address a D_PAL_<address> or func_PAL_<address> name stands for in this version: the address itself, except in
    Japan 2001, where the names it shares with USA 2001 hold the address there."""
    p = CFG / "usa_shifts.txt"
    return Shifts(p)(a) if p.exists() else a


def read(p):
    return p.read_text(encoding="utf-8", errors="replace")


def has_variant(src):
    """whether this version compiles the source again (the Makefile builds the same set)"""
    return "version.h" in src or VERSION in OLD_ASM and ("--orig-mfc1" in src.split("\n", 1)[0] or
                                                               '"asm_mark.h"' in src)


def pal_object(o):
    """This version's build of the NTSC-U object o (one with a variant)."""
    new = o.replace("build/ntsc-u/", f"build/{VERSION}/", 1)
    if o.endswith(".tx.merged.o"):
        # several files whose functions interleave (tools/link.py, merge_gapped): the same script, with the PAL builds
        script = (ROOT / o.replace(".merged.o", ".ld")).read_text()
        stems = {p.stem for p in (ROOT / "src/main").rglob("*.c") if has_variant(read(p))}

        def swap(m):
            pal = m.group(0).replace("build/ntsc-u/", f"build/{VERSION}/", 1)
            stem = Path(m.group(0)).stem
            return pal if stem in stems else m.group(0)
        script = re.sub(r"build/ntsc-u/src/\S+?\.o(?=\()", swap, script)
        (ROOT / new).parent.mkdir(parents=True, exist_ok=True)
        (ROOT / new).with_suffix(".ld").write_text(script)
        inputs = dict.fromkeys(re.findall(r"build/\S+?\.o(?=\()", script))
        run([f"{BIN}-ld", "-EL", "-r", "-T", (ROOT / new).with_suffix(".ld"), *inputs, "-o", new])
        return new
    if o.endswith(".merged.o"):
        run([f"{BIN}-ld", "-EL", "-r", new.replace(".merged.o", ".o"), "-o", new])
    return new


def pieces(o, fs, source, us, move):
    """Take an object that holds several functions apart, so that each can be placed on its own (a version in progress
    has some of them and not others). Returns ([(NTSC-U address, "object(section)", size)], {rodata section: "object(section)"})."""
    import link
    if o.endswith(".tx.merged.o"):
        script = (ROOT / o.replace(".merged.o", ".ld")).read_text()
        text, ro = script.split("    }\n", 1)
        inputs = dict.fromkeys(re.findall(r"(build/\S+?\.o)\(", text))
        tables = dict(re.findall(r"(\.rodata_\d+) : \{ (\S+) \}", ro))
    else:
        inputs, tables = {o.replace(".merged.o", ".o"): None}, {}
    slot = {s: e - s for s, e in fs}
    real = {v: k for k, v in names().items()}
    out, swap = [], {}
    for i in inputs:
        if "/link/chunk_" in i:
            continue
        base = i.replace(".tx.o", ".o").replace(".merged.o", ".o")
        src = ROOT / base.replace("build/ntsc-u/", "", 1).replace(".o", ".c")
        new = base.replace("build/ntsc-u/", f"build/{VERSION}/", 1) if has_variant(read(src)) else base
        syms = run([f"{BIN}-objdump", "-t", new])
        fn = [n for n in re.findall(r"^[0-9a-f]+ [lg]\s+F \.text\s+[0-9a-f]+ (\w+)$", syms, re.M) if n != "tu_context"]
        at = {n: int(n[5:], 16) if re.fullmatch(r"func_[0-9A-F]{8}", n) else real[n] for n in fn}
        part = ROOT / f"build/{VERSION}/parts" / (new.replace("/", "_"))
        part.parent.mkdir(parents=True, exist_ok=True)
        secs = link.rename_text_sections(ROOT / new, part, at)
        d = bytearray(part.read_bytes())
        where = {x[10]: (x[4], x[5]) for x in sections(bytes(d))}
        for a, sec in secs.items():  # addresses spelled as raw words, as patch() does
            t = read(source[a]) if a in source else ""
            p, n = where[sec]
            for old, word in raw_words(t, us, move) if ".word" in t else ():
                q = next((q for q in range(p, where[sec][0] + n, 4) if d[q:q + 4] == struct.pack("<I", old)), None)
                if q is not None:
                    d[q:q + 4], p = struct.pack("<I", word), q + 4
        part.write_bytes(d)
        rel = part.relative_to(ROOT).as_posix()
        size = {name: n for name, (_, n) in where.items()}
        out += [(a, f"{rel}({sec})", size[sec], new != base) for a, sec in secs.items() if a in slot]
        swap[i] = rel, link.RO_SECS[part]
        if not i.endswith(".tx.o") and len(link.RO_SECS[part]) == 1:
            swap[i] = rel, {None: next(iter(link.RO_SECS[part].values()))}
    ro = {}
    for name, ref in tables.items():
        i, sec = ref[:-1].split("(")
        rel, own = swap[i]
        ro[name] = f"{rel}({own.get(None, sec)})"
    if len(swap) == 1 and not tables:  # one object: its sections have their usual names
        (rel, own), = swap.values()
        ro = {s: f"{rel}({s})" for s in (".data", ".bss", ".rodata")}
        if own:
            ro[".rodata"] = f"{rel}({' '.join(own.values())})"
    return out, ro


def names():
    """NTSC-U address -> real name, for the functions whose symbol is not func_<address>"""
    import apply_names
    return {a: new for a, (_, new) in apply_names.code_names().items()}


def main():
    OUT.mkdir(parents=True, exist_ok=True)
    move = Shifts(CFG / "shifts.txt")
    rom = ROM.read_bytes()[OFF:OFF + SIZE]
    (OUT / "rom.bin").write_bytes(rom)
    usbin = (US / "link/main.bin").read_bytes()
    layout = json.loads((US / "link/plan.json").read_text())
    funcs = functions()
    if VERSION == "pal-dc":
        changed = {int(l.split()[0], 0) for l in (CFG / "changed.txt").read_text().splitlines() if l[:1] == "0"}
        gone, own, extra = set(), {}, []
    else:
        # functions.txt: this version's functions with their NTSC-U counterparts
        rows = [l.split() for l in (CFG / "functions.txt").read_text().splitlines() if l[:1] == "0"]
        own = {int(r[2], 0): (int(r[0], 0), int(r[1], 0)) for r in rows if r[2] != "-"}
        move.exact = {us: a for us, (a, _) in own.items()}
        changed = {int(r[2], 0) for r in rows if r[3:] == ["changed"]}
        gone = {s for s, _ in funcs} - own.keys()
        only = {int(r[0], 0): int(r[1], 0) for r in rows if r[2] == "-"}
        extra = list(only.values())
    main_funcs = [f for f in funcs if f[0] < US_TEXT_END]

    sys.path.insert(0, str(ROOT / "tools"))
    import srcpaths
    source = {int(stem[5:], 16): p for stem, p in srcpaths.matched().items()}

    us = {}
    for l in run([f"{BIN}-nm", US / "link/main.elf"]).splitlines():
        v, _, n = l.split(None, 2) if l[0] != " " else ("0", "", "")
        us[n] = int(v, 16)

    # which functions each object holds
    text = layout["text"]
    starts = [a for a, _ in text]
    holds = {}
    for f in main_funcs:
        holds.setdefault(bisect.bisect_right(starts, f[0]) - 1, []).append(f)

    place, objs, skipped, renamed, variants, apart = [], [], [], {}, {}, []
    for i, (a, o) in enumerate(text):
        if i not in holds or "/link/chunk_" in o:
            continue  # padding
        fs = holds[i]
        obj = ROOT / o
        if all(s in gone for s, _ in fs):
            continue
        if own and o.endswith(".merged.o") and not ("/link/" in o):
            ps, ro = pieces(o, fs, source, us, move)
            part = []
            for a2, ref, size, variant in ps:
                keep = a2 not in gone and (variant or a2 not in changed)
                part.append((move(a2), ref, keep))
                if not keep:
                    skipped.append((a2, a2 + size))
                elif variant:
                    variants[a2] = (ref, size, [a2])
            objs += dict.fromkeys(r.split("(")[0] for _, r, _ in part)
            apart.append((part, [(move(a2), ro[s]) for a2, o2, s in layout["sections"] if o2 == o and s in ro]))
            continue
        variant = next((source[s] for s, _ in fs if s in source and has_variant(read(source[s]))), None)
        if variant and not any(s in gone for s, _ in fs):
            o = pal_object(o)
            size = next(x[5] for x in sections((ROOT / o).read_bytes()) if x[10] == ".text" and x[5])
            place.append((move(fs[0][0]) - (fs[0][0] - a), o))
            objs.append(o)
            variants[fs[0][0]] = (o, size, [s for s, _ in fs])
            renamed[text[i][1]] = o
            if (new := patch(o, fs, source, us, move, one=len(fs) == 1)) != o:
                place[-1] = (place[-1][0], new)
                objs[-1] = renamed[text[i][1]] = new
            continue
        bad = [f for f in fs if f[0] in changed or f[0] in gone]
        if not bad and len({move(f[0]) - f[0] for f in fs}) != 1:
            bad = fs
        if bad:
            skipped += fs
            continue
        if (new := patch(o, fs, source, us, move)) != o:
            renamed[o] = o = new
        place.append((move(fs[0][0]) - (fs[0][0] - a), o))
        objs.append(o)

    # functions v2.01 does not have, src/main_2001: extra.txt gives the address, the name and the address of the constants
    added, constants = {}, []
    if own and (CFG / "extra.txt").exists():
        for l in (CFG / "extra.txt").read_text().splitlines():
            if l[:1] == "0":
                a, n, *ro = l.split()
                added[n] = int(a, 0)
                o = f"build/{VERSION}/src/main_2001/{n}.o"
                place.append((added[n], o))
                objs.append(o)
                if ro:
                    constants.append((added[n], int(ro[0], 0), o))

    # the code island inside .data (text2)
    isle_at, isle_obj = move(US_ISLE), "build/ntsc-u/asmobj/text2.o"
    objs.append(isle_obj)

    # symbols: everything the objects need gets the moved address of the NTSC-U symbol of that name
    und = set()
    for l in run([f"{BIN}-nm", *objs]).splitlines():
        p = l.split()
        if len(p) == 2 and p[0] == "U":
            und.add(p[1])
    # names no relocation uses (left by tools/mwcc_post.py --tu-context) have no address; ld reports any that matter
    # PROVIDE: an object's own functions keep the address they are placed at
    syms = "".join(f"PROVIDE({n} = {move(us[n]):#x});\n"
                   for n in sorted(und & us.keys()))
    # variables and functions only the Director's Cut has, and data the NTSC-U code never names
    for n in sorted(und - us.keys()):
        if m := re.fullmatch(r"(?:D|func)_(PAL_)?([0-9A-F]{8})|\w+_(PAL_)([0-9A-F]{8})", n):
            syms += f"{n} = {fixed(int(m.group(2) or m.group(4), 16)) if m.group(1) or m.group(3) else move(int(m.group(2), 16)):#x};\n"
    syms += "".join(f"PROVIDE({n} = {a:#x});\n" for n, a in added.items())
    # string literals: tools/check_data.py compared them with the original and knows where they are in this version
    import check_data
    at = check_data.placed(VERSION)
    # a function this version does not have is linked when a kept one of its file needs it: nothing is compared there
    syms += "".join(f"{n} = {at.get(n, 0x1FF00000):#x};\n" for n in sorted(und) if n[:2] == "L_")
    syms += f"_gp = {move(us['_gp']):#x};\n"
    (OUT / "syms.ld").write_text(syms)
    # splat reads some plain numbers in the code island as addresses past the file's data (all its real pointers are to
    # code, strings and tables): those stay as they are
    (OUT / "isle.ld").write_text("".join(
        f"{n} = {move(v) if v < US_FILE_END and v % 4 == 0 and v != 0x200000 or n.startswith('jtbl') else v:#x};\n"
        for n, v in sorted((n, us[n]) for n in und & us.keys())))

    # ld matches every script line against every input file, so one big link is quadratic: link in independent groups
    # (every function's address is in syms.ld, so calls between groups resolve the same way)
    noload = {}
    for a, o, s in layout["sections"]:
        noload.setdefault(renamed.get(o, o), []).append((move(a), s))
    # switch tables of functions that have none in v2.01: tables.txt gives the address (function, table)
    tables = ROOT / f"config/{VERSION}/tables.txt"
    if tables.exists():
        for l in tables.read_text().splitlines():
            if l and not l.startswith("#"):
                f, at = (int(x, 16) for x in l.split()[:2])
                noload.setdefault(variants[f][0], []).append((at, ".rodata"))
    loaded = {at for _, at, _ in constants}
    for _, at, o in constants:
        noload.setdefault(o, []).append((at, ".rodata"))
    place.sort()
    size = -(-len(place) // GROUPS)
    parts = [place[i:i + size] for i in range(0, len(place), size)] + [[(isle_at, isle_obj)]]

    def link(g):
        part = parts[g]
        isle = part[0][1].endswith("text2.o")
        script = [f"INCLUDE {(OUT / ('isle.ld' if isle else 'syms.ld')).as_posix()}", "SECTIONS {"]
        script += [f"  .t_{n} {a:#x} : SUBALIGN(1) {{ {o}(.text) }}" for n, (a, o) in enumerate(part)]
        script += [f"  .n_{n} {a:#x} {'' if a in loaded else '(NOLOAD) '}: {{ {o}({s}) }}"
                   for n, (o, a, s) in enumerate((o, a, s) for _, o in part for a, s in noload.get(o, []))]
        ldf, elf = OUT / f"link_{g:02d}.ld", OUT / f"main_{g:02d}.elf"
        ldf.write_text("\n".join(script + ["  /DISCARD/ : { *(*) }\n}"]) + "\n")
        run([f"{BIN}-ld", "-EL", "--no-check-sections", "-e", "0", "-T", ldf, *(o for _, o in part), "-o", elf])
        return elf

    def link_apart(g):
        part, ro = apart[g]
        script = [f"INCLUDE {(OUT / 'syms.ld').as_posix()}", "SECTIONS {"]
        # .x_: code this version does not have like this; it is only there because the others refer to it
        script += [f"  .{'t' if keep else 'x'}_{n} {a:#x} : SUBALIGN(1) {{ {ref} }}" for n, (a, ref, keep) in enumerate(part)]
        script += [f"  .n_{n} {a:#x} (NOLOAD) : {{ {ref} }}" for n, (a, ref) in enumerate(ro)]
        # data without a known address (its users then count as different)
        script += ["  .n_rest 0x1FF00000 (NOLOAD) : { *(.data .bss .rodata .ro_*) }"]
        ldf, elf = OUT / f"apart_{g:02d}.ld", OUT / f"apart_{g:02d}.elf"
        ldf.write_text("\n".join(script + ["  /DISCARD/ : { *(*) }\n}"]) + "\n")
        run([f"{BIN}-ld", "-EL", "--no-check-sections", "-e", "0", "-T", ldf,
             *dict.fromkeys(r.split("(")[0] for _, r, _ in part), "-o", elf])
        return elf

    with concurrent.futures.ThreadPoolExecutor(max_workers=12) as pool:
        elves = list(pool.map(link, range(len(parts)))) + list(pool.map(link_apart, range(len(apart))))

    # the constants of the functions only this version has are compared too
    bad_constants = set()
    for a, at, _ in constants:
        for elf in elves:
            d = elf.read_bytes()
            for s in sections(d):
                if s[10].startswith(".n_") and s[3] == at and d[s[4]:s[4] + s[5]] != rom[at - VRAM:at - VRAM + s[5]]:
                    bad_constants.add(a)

    # the island's pointers that splat could not name are plain words in its asm
    literal = {int(m.group(1), 16): int(m.group(2), 16) for m in re.finditer(
        r"/\* \w+ (\w{8}) \w{8} \*/ \.word 0x(\w{8}) /\* invalid", (ROOT / "asm/ntsc-u/text2.s").read_text())}

    # lay the linked functions over the parts that are not C yet
    built = bytearray(rom)
    for elf in elves:
        d = elf.read_bytes()
        for s in sections(d):
            if s[10].startswith(".t_"):
                a = s[3] - VRAM
                built[a:a + s[5]] = d[s[4]:s[4] + s[5]]

    for a, v in literal.items():
        if VRAM <= v < US_FILE_END and v % 4 == 0 and v != 0x200000:
            struct.pack_into("<I", built, move(a) - VRAM, move(v))

    # a piece of assembly between two functions (a pixel copy loop and its mask), which holds its own address once
    us_rom = (ROOT / "rom/ntsc-u/SLUS_202.28").read_bytes()[0x800:]
    for a in range(0x2B53B8, 0x2B5418, 4):
        w, = struct.unpack_from("<I", us_rom, a - VRAM)
        if a == 0x2B53C0:  # addiu $t2, $t2, %lo(0x2B5400)
            w = w & 0xFFFF0000 | move(0x2B5400) & 0xFFFF
        struct.pack_into("<I", built, move(a) - VRAM, w)

    sizes = us_sizes(ROOT / "asm/ntsc-u/text.s", ROOT / "asm/ntsc-u/text2.s")
    size_of = {}
    for s, e in funcs:
        a = move(s) - VRAM
        if own:
            size_of[s] = own[s][1] if s in own else 0
            continue
        size_of[s] = code_size(rom[a:a + (e - s if s >= US_TEXT_END else move(e) - move(s))], e - s, sizes[s])

    words = []  # what differs, for diffs.txt: offset, ours, theirs

    def note(s, p, size):
        pairs = [(k, *struct.unpack_from("<I", built, p + k), *struct.unpack_from("<I", rom, p + k)) for k in range(0, size, 4)]
        words.append(f"{s:08X} " + " ".join(f"+{k:x}:{x:08X}>{y:08X}" for k, x, y in pairs if x != y))

    ok = wrong = ok_bytes = 0
    left = {f[0] for f in skipped} - gone
    funcs = [f for f in funcs if f[0] not in gone]
    report = []
    of_variant = {s for _, _, l in variants.values() for s in l}
    for s, (o, size, l) in sorted(variants.items()):
        p = move(s) - VRAM
        if built[p:p + size] == rom[p:p + size]:
            ok += len(l)
            ok_bytes += sum(size_of[x] for x in l)
        else:
            wrong += len(l)
            n = sum(built[p + k:p + k + 4] != rom[p + k:p + k + 4] for k in range(0, size, 4))
            note(s, p, size)
            report.append(f"{s:08X} {n} of {size // 4} words (PAL variant)")
    for s, e in funcs:
        if s in left or s in of_variant:
            continue
        p = move(s) - VRAM
        if own and s in own and (s >= US_TEXT_END or not any(rom[p + own[s][1]:p + e - s])):
            # the rest is padding, which our object may not have, or the data after a function of the code island
            e = s + own[s][1]
        if built[p:p + e - s] == rom[p:p + e - s]:
            ok += 1
            ok_bytes += size_of[s]
        else:
            wrong += 1
            n = sum(built[p + k:p + k + 4] != rom[p + k:p + k + 4] for k in range(0, e - s, 4))
            note(s, p, e - s)
            report.append(f"{s:08X} {n} of {(e - s) // 4} words")
    for n, a in added.items():
        p, size = a - VRAM, only[a]
        if built[p:p + size] == rom[p:p + size] and a not in bad_constants:
            ok += 1
            ok_bytes += size
        else:
            wrong += 1
            note(a, p, size)
            report.append(f"{n} " + ("constants differ" if a in bad_constants else "differs"))
    (OUT / "report.txt").write_text("\n".join(report + [f"{s:08X} not linked" for s in sorted(left)]) + "\n")
    (OUT / "diffs.txt").write_text("\n".join(words) + "\n")
    asm = [s for s, _ in funcs if s in source and is_asm(source[s])]
    if own:
        # a version that is not finished: only what matches counts, and functions only it has count towards the total
        done = own.keys() - left - {int(l[:8], 16) for l in report if l[:4] != "func"}
        asm = [s for s in asm if s in done]
        code, total = sum(n for _, n in own.values()) + sum(extra), len(own) + len(extra)
        (OUT / "summary.json").write_text(json.dumps({
            "matched": ok, "total": total, "matched_bytes": ok_bytes, "total_bytes": code,
            "asm": len(asm), "asm_bytes": sum(size_of[s] for s in asm), "data_bytes": SIZE - code}) + "\n")
        print(f"{TITLE}: {ok} of {total} functions match, {wrong} differ, {len(left)} not linked, {len(extra) - len(added)} only in "
              f"this version (build/{VERSION}/link/report.txt)")
        return 0
    (OUT / "summary.json").write_text(json.dumps({
        "matched": ok, "total": len(funcs), "matched_bytes": ok_bytes, "total_bytes": sum(size_of.values()),
        "asm": len(asm), "asm_bytes": sum(size_of[s] for s in asm),
        "data_bytes": SIZE - sum(move(e) - move(s) if s < US_TEXT_END else e - s for s, e in funcs)}) + "\n")
    print(f"PAL Director's Cut: {ok} functions match, {wrong} differ, {len(left)} not linked (build/pal-dc/link/report.txt)")
    return 0 if ok == len(funcs) and bytes(built) == rom else 1


if __name__ == "__main__":
    if sys.argv[1:]:
        select(sys.argv[1])
    sys.exit(main())
