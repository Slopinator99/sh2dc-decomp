#!/usr/bin/env python3
"""Write a hand-written assembly function as a Metrowerks `asm` function and keep it if it compiles byte-identical.

  asmfunc.py [--install] ID...      ids are 8-hex function addresses in the main executable

Only for functions that were assembly in the original too (the VU0 math helpers in SH2_common/sh_vu0 use only
temporaries, return in $f4/$f8 and save $ra in $t4): compiler output must be decompiled to C, not wrapped. The
assembly comes from asm/ntsc-u/text.s; the function gets its real name from the name map.
"""
import os, re, sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
os.chdir(ROOT)
sys.path.insert(0, str(ROOT / "tools"))
import perm_batch as B
import srcpaths
from apply_names import code_names


def body(fid):
    t = (ROOT / "asm/ntsc-u/text.s").read_text()
    m = re.search(r"glabel func_%s\n(.*?)endlabel func_%s" % (fid, fid), t, flags=re.S)
    return m.group(1)


def convert(text):
    out, syms = [], set()
    # mwcc's assembler has no %hi/%lo: `lui r,%hi(S)` + `addiu r,r,%lo(S)` is its `la r,S`
    text = re.sub(r"lui\s+(\$\w+), %hi\((\w+)\)\n(\s*/\*.*?\*/)?\s*addiu\s+\1, \1, %lo\(\2\)", r"la \1, \2", text)
    for l in text.split("\n"):
        l = re.sub(r"/\*.*?\*/|#.*", "", l).strip()
        if not l:
            continue
        m = re.match(r"\.(L[0-9A-F]{8}):$", l)
        if m:
            out.append("%s:" % m.group(1))
            continue
        l = re.sub(r"\(0x([0-9A-F]+) >> 16\)", lambda m: hex(int(m.group(1), 16) >> 16), l)
        l = re.sub(r"\(0x([0-9A-F]+) & 0xFFFF\)", lambda m: hex(int(m.group(1), 16) & 0xFFFF), l)
        l = re.sub(r"\.(L[0-9A-F]{8})\b", r"\1", l)
        l = l.replace("$", "")
        syms.update(re.findall(r"\b(D_[0-9A-F]{8})\b", l))
        out.append("    " + re.sub(r"\s+", " ", l, count=1))
    return out, syms


def source(fid):
    lines, syms = convert(body(fid))
    names = code_names()
    name = names.get(int(fid, 16), (None, "func_" + fid))[1]
    calls = sorted(set(re.findall(r"\bjal (func_[0-9A-F]{8})", "\n".join(lines))))
    head = ["extern int %s;" % s for s in sorted(syms)] + ["void %s(void);" % c for c in calls]
    return "\n".join(head + ([""] if head else []) + ["asm void %s(void) {" % name, "    .set noreorder"] + lines + ["}", ""])


def pin_words(fid, text):
    """mwcc's assembler rewrites some instructions (it tracks register values, so a load through a register set from
    $gp becomes $gp-relative). Instructions that come out different, with no relocation, are written as `.word` with
    the original encoding."""
    import tempfile
    import permute as P
    from dedupe import flags_of
    o = P.compile_src(text, flags_of(text), Path(tempfile.mkdtemp()))
    if not o:
        return None
    mine, masks, relocs = P.elf_text(str(o))
    a = int(fid, 16) - P.LOAD_VRAM + P.LOAD_OFF
    orig = P.ROM[a:a + len(mine)]
    lines, k, bad = text.split("\n"), 0, False
    start = lines.index("    .set noreorder") + 1
    for i in range(start, len(lines)):
        l = lines[i].strip()
        if not l or l.endswith(":") or l == "}":
            continue
        w = 2 if l.startswith("la ") else 1
        seg = slice(4 * k, 4 * (k + w))
        if w == 1 and mine[seg] != orig[seg] and 4 * k not in masks:
            lines[i] = "    .word 0x%08X  /* %s */" % (int.from_bytes(orig[seg], "little"), l)
            bad = True
        k += w
    return "\n".join(lines) if bad else None


def main():
    n = 0
    for fid in [a for a in sys.argv[1:] if not a.startswith("-")]:
        text = source(fid)
        c = ROOT / "src/nonmatching" / ("func_%s.c" % fid)
        ok = B.verify(c, text)
        if not ok:
            t2 = pin_words(fid, text)
            if t2 and B.verify(c, t2):
                text, ok = t2, True
        print(fid, "MATCHED" if ok else "no", flush=True)
        if ok:
            n += 1
            if "--install" in sys.argv:
                srcpaths.write("func_" + fid, text)
                if c.exists():
                    c.unlink()
        elif "-v" in sys.argv:
            print(text)
    print("matched", n)


if __name__ == "__main__":
    main()
