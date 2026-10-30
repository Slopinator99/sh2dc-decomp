#!/usr/bin/env python3
"""(variant: select by instruction category) Emit `asm` C files for functions that splat marks as handwritten in the original that have no symbol references or labels.

  tools/gen_asm.py [max_instructions]

mwcc accepts the assembler syntax splat prints, so the body is copied as is. Only functions that
are not yet in src/main or src/nonmatching are written; `make diff` decides which ones match.
"""
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
src = (ROOT / "tools/gen_simple.py").read_text().replace("\nmain()\n", "\n")
ns = {"__file__": str(ROOT / "tools/gen_simple.py")}
exec(compile(src, "gen_simple", "exec"), ns)

hand = set()
for f in ("text.s", "text2.s"):
    prev = ""
    for line in (ROOT / "asm/ntsc-u" / f).read_text(errors="replace").splitlines():
        m = re.match(r"nonmatching (func_[0-9A-F]+)", line)
        if m and "Handwritten function" in prev:
            hand.add(m.group(1))
        if line.strip():
            prev = line

def fold_la(body):
    """lui r, %hi(S) directly followed by addiu r, r, %lo(S) becomes the `la r, S` pseudo-instruction."""
    out, i = [], 0
    while i < len(body):
        m = re.match(r"lui\s+(\$\w+), %hi\((\w+)\)$", body[i])
        if m and i + 1 < len(body) and re.match(r"addiu\s+%s, %s, %%lo\(%s\)$" % (re.escape(m[1]), re.escape(m[1]), m[2]), body[i + 1]):
            out.append("la %s, %s" % (m[1], m[2]))
            i += 2
        else:
            out.append(body[i])
            i += 1
    return out


have = {p.stem for d in ("main",) for p in (ROOT / "src" / d).glob("func_*.c")}
rom = (ROOT / "rom/ntsc-u/SLUS_202.28").read_bytes()
LOAD_VRAM, LOAD_OFF = 0x100000, 0x800
maxlen = int(sys.argv[1]) if len(sys.argv) > 1 else 6   # size limit for functions that are not marked handwritten
RAW = re.compile(r"%|\.L|\.word|jtbl|^(or|c1|jalr|break|b|bc1\w|beq\w*|bne\w*|bgez\w*|bltz\w*|blez|bgtz) ")


def is_label(i):
    return i.endswith(":") or i.startswith(("jlabel", "dlabel", "alabel"))


decls = set()


def emit(name, body):
    """Instructions that need a relocation or a label are written as `.word` with the original text as a comment."""
    addr = int(name[5:], 16)
    out, idx = [], 0
    decls.clear()
    for ins in fold_la(body):
        if is_label(ins):
            continue
        if RAW.search(ins):
            off = addr + 4 * idx - LOAD_VRAM + LOAD_OFF
            out.append("    .word 0x%08X /* %s */" % (int.from_bytes(rom[off:off + 4], "little"), ins))
            idx += 1
        else:
            ins = re.sub(r"-0x([0-9A-Fa-f]+)", lambda m: str(-int(m[1], 16)), ins)   # mwcc asm rejects negative hex
            out.append("    " + ins)
            idx += 2 if ins.startswith("la ") else 1
            for sym in re.findall(r"(func_[0-9A-F]+|D_[0-9A-F]+)", ins):
                decls.add(sym)
    return out


import os
if os.environ.get('RAWMORE'):
    RAW = re.compile(RAW.pattern + r'|^(mfhi|mflo|sq|lq|div|divu|mult|multu) ')
ONLY = set(os.environ.get('ONLY', '').split())
SPECIAL = re.compile(r"\$vf|lqc2|sqc2|qmtc2|qmfc2|vcallms|cfc2|ctc2|(sq|lq) \$t[67]|p(?!addub)[a-z]{2,8}\s+\$|mfc0|mtc0|sync|cache|eret|syscall|mfsa|mtsa|mfhi1|mflo1|mult1|div1|madd1|maddu1|mthi1|mtlo1|divu1|pmf|pmt")
n = 0
NL = chr(10)
for f in ("text.s",):
    for name, body in ns["split_function"]((ROOT / "asm/ntsc-u" / f).read_text(errors="replace").splitlines()):
        if name in have or any(i.startswith("jlabel") for i in body):
            continue
        if ONLY and name[5:] not in ONLY:
            continue
        text_body = " ; ".join(body)
        if not SPECIAL.search(text_body):
            continue
        lines = emit(name, body)
        pre = "".join(("void %s(void);" if d.startswith("func_") else "extern char %s[];") % d + NL for d in sorted(decls))
        head_c = "/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */" + NL
        text = head_c + pre + "asm void %s(void) {" % name + NL + NL.join(lines) + NL + "}" + NL
        (ROOT / "src/main" / (name + ".c")).write_text(text)
        n += 1
print(n, "files written")
