#!/usr/bin/env python3
"""Map global variables from the debug-symbol dump onto our D_XXXXXXXX symbols.

The dump lists, for each source file, every global the file uses (name and type, no address). For each D_ symbol
read or written by functions that tools/sym_import.py mapped, the candidate names are the globals listed in all of
those functions' files. Candidates must agree with how the code accesses the symbol (lb/lbu/sb: 1 byte, lh/lhu/sh: 2,
lw/sw: 4, lwc1/swc1: float, ld/sd: 8, lq/sq: 16; access at an offset or by address: aggregate or any). A name is
taken only when one candidate is left; taken names are removed from the other symbols' candidates, repeatedly.

Writes build/glob_map.txt: `D_symbol name type`. Generated from the local clone; nothing from the dump is committed.
"""
import re
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
DUMP = ROOT / "build/refs/sh2_source"
DECL = re.compile(r"^(?!typedef|struct|union|enum|static |//|\}|\{)([A-Za-z_][\w \*]*?[\w\*])\s+\**(\w+)((?:\[\d*\])*);$")
WIDTH = {"lb": 1, "lbu": 1, "sb": 1, "lh": 2, "lhu": 2, "sh": 2, "lw": 4, "sw": 4, "lwc1": "f", "swc1": "f",
         "ld": 8, "sd": 8, "lq": 16, "sq": 16}
BASIC = {"char": 1, "signed char": 1, "unsigned char": 1, "short": 2, "unsigned short": 2, "int": 4,
         "unsigned int": 4, "unsigned": 4, "float": "f", "long": 8, "unsigned long": 8, "long long": 8}


def dump_globals():
    out = {}
    for c in DUMP.rglob("*.c"):
        rel = c.relative_to(DUMP).as_posix()
        g = {}
        for l in c.read_text(encoding="utf-8", errors="replace").split("\n"):
            m = DECL.match(l)
            if m and "(" not in l:
                ty = m.group(1).strip() + (" *" if "*" in l.split(m.group(2))[0][len(m.group(1)):] else "")
                g[m.group(2)] = (ty, m.group(3))
        out[rel] = g
    return out


def scalar_width(ty, dims):
    if dims:
        return None              # array: accessed by address or at offsets
    if ty.endswith("*"):
        return 4
    return BASIC.get(ty.replace("const ", "").replace("volatile ", "").strip())


def refs():
    """D symbol -> {retail function: set of access kinds}"""
    t = (ROOT / "asm/ntsc-u/text.s").read_text()
    out = defaultdict(lambda: defaultdict(set))
    for m in re.finditer(r"nonmatching func_([0-9A-F]{8}), 0x[0-9A-Fa-f]+\n", t):
        e = t.find("endlabel func_" + m.group(1), m.end())
        for l in t[m.end():e].split("\n"):
            r = re.search(r"\*/\s+(\w[\w.]*)\s+.*?%(?:lo|gp_rel)\((D_[0-9A-F]{8})(\s*\+\s*0x[0-9A-F]+)?\)", l)
            if r:
                op, d, off = r.groups()
                out[d][m.group(1)].add("off" if off else WIDTH.get(op, "addr"))
    return out


def compatible(ty, dims, kinds):
    w = scalar_width(ty, dims)
    for k in kinds:
        if k in ("addr", "off"):
            continue                       # address or field/element access: any type with storage
        if w is None:
            if not dims and ty in BASIC:   # unknown basic
                return False
            continue                       # aggregate accessed at offset 0 with a load: allowed
        if k != w:
            return False
    return True


def symbol_gaps():
    """D symbol -> bytes until the next label in the split data (an upper bound on its size: splat only labels
    referenced addresses, so one gap can hold several globals)"""
    addrs = set()
    for p in (ROOT / "asm/ntsc-u/data").glob("*.s"):
        addrs |= {int(a, 16) for a in re.findall(r"^dlabel \w*?([0-9A-F]{8})$", p.read_text(), flags=re.M)}
    s = sorted(addrs)
    return {"D_%08X" % a: b - a for a, b in zip(s, s[1:])}


def type_sizes(types):
    """sizeof for each type string, computed by ee-gcc against build/sh2_types.h (types it rejects are left out)"""
    import subprocess, tempfile
    gcc = ROOT / "tools/ee-gcc/ee-gcc2.9-991111/bin/ee-gcc"
    objcopy = ROOT / "tools/binutils-mips-ps2-decompals/mips-ps2-decompals-objcopy"
    tmp = Path(tempfile.mkdtemp())
    hdr = (ROOT / "build/sh2_types.h").read_text(encoding="utf-8")
    todo = sorted(types)
    for _ in range(30):
        src = hdr + "".join("unsigned int z%d = sizeof(%s);\n" % (i, t) for i, t in enumerate(todo))
        (tmp / "s.c").write_text(src, encoding="utf-8")
        r = subprocess.run([str(gcc), "-G0", "-c", str(tmp / "s.c"), "-o", str(tmp / "s.o")], capture_output=True, text=True)
        if r.returncode == 0:
            break
        bad = {int(m.group(1)) - hdr.count("\n") - 1 for m in re.finditer(r"s\.c:(\d+): ", r.stderr)}
        todo = [t for i, t in enumerate(todo) if i not in bad]
    else:
        return {}
    subprocess.run([str(objcopy), "-O", "binary", "-j", ".data", str(tmp / "s.o"), str(tmp / "s.bin")], check=True)
    b = (tmp / "s.bin").read_bytes()
    return {t: int.from_bytes(b[4 * i:4 * i + 4], "little") for i, t in enumerate(todo)}


def ctype(ty, dims, rel):
    """the dump's type string as C for sizeof: per-file anonymous types are renamed as in tools/dump_types.py"""
    tag = re.sub(r"\W", "_", Path(rel).stem)
    ty = re.sub(r"\b_anon(\d+)\b", lambda m: "_anon_%s_%s" % (tag, m.group(1)), ty)
    ty = re.sub(r"\blong\b(?!\s+(?:long|double))", "long long", ty).replace("<unknown fundamental type (0xa510)>", "Q128")
    return ty + dims


def main():
    fmap = {}
    for l in (ROOT / "build/sym_map.txt").read_text(encoding="utf-8").split("\n"):
        if l:
            addr, _, _, _, rel, _ = l.split(" ", 5)
            fmap[addr] = rel
    globs = dump_globals()
    cand = {}
    for d, users in refs().items():
        files = {fmap[f] for f in users if f in fmap}
        if not files:
            continue
        names = set.intersection(*(set(globs.get(f, {})) for f in files))
        kinds = set().union(*users.values())
        some = next(iter(files))
        names = {n for n in names if compatible(*globs[some][n], kinds)}
        if names:
            cand[d] = (names, some)
    # sizes: a candidate must fit in the gap to the next label; among several, prefer the ones that fill it
    gaps = symbol_gaps()
    need = {ctype(*globs[f][n], f) for names, f in cand.values() for n in names}
    sizes = type_sizes(need)
    for d, (names, f) in list(cand.items()):
        g = gaps.get(d)
        if g is None:
            continue
        fit = {n for n in names if sizes.get(ctype(*globs[f][n], f), 0) <= g}
        tight = {n for n in fit if 0 < sizes.get(ctype(*globs[f][n], f), 0) and g - sizes[ctype(*globs[f][n], f)] < 16}
        cand[d] = (tight if len(tight) == 1 else fit, f)
    taken, result = set(), {}
    changed = True
    while changed:
        changed = False
        for d, (names, f) in cand.items():
            if d in result:
                continue
            left = names - taken
            if len(left) == 1:
                n = left.pop()
                result[d] = (n, globs[f][n])
                taken.add(n)
                changed = True
    lines = ["%s %s %s%s" % (d, n, ty, dims) for d, (n, (ty, dims)) in sorted(result.items())]
    (ROOT / "build/glob_map.txt").write_text("\n".join(lines) + "\n", encoding="utf-8")
    print("D symbols with candidates:", len(cand), " mapped:", len(result))


if __name__ == "__main__":
    main()
