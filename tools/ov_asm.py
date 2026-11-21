#!/usr/bin/env python3
"""Write an overlay function that uses VU0/COP2/MMI as an `asm void` block (the overlay version of gen_asm2.py).

  tools/ov_asm.py OVL func_XXXXXXXX [...]       writes src/overlays/OVL/func_XXXXXXXX.c (refuses to overwrite)

The original source used inline asm for vector code, so these functions are kept as verified bytes, not portable C,
like the main executable's 318 vector/MMI blocks. Instructions that carry a relocation, reference a label or are a
branch/jump, plus the ones mwcc's assembler rewrites (hazard nops, `sq`/`lq` base folding, mfhi/mflo/mult/div), are
written as `.word` with the original instruction as a comment; the word is taken from splat's listing. Built at
`-O0` (at -O1 and up the peephole pass folds `addiu rX, sp, N` into later accesses inside asm functions).
Prove the result with `tools/link_overlay.py OVL`.
"""
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
RAW = re.compile(r"%|\.L|\.word|jtbl|^(or|c1|jalr|jal|j|jr|break|b|bc1\w|beq\w*|bne\w*|bgez\w*|bltz\w*|blez\w*|bgtz\w*"
                 r"|mfhi|mflo|mthi|mtlo|sq|lq|div|divu|mult|multu|mfhi1|mflo1|mult1|div1|divu1|madd1|maddu1|mthi1|mtlo1"
                 r"|syscall|eret|sync\.?\w*|cache|qmtc2(\.ni)?|qmfc2(\.ni)?|ctc2(\.ni)?|cfc2(\.ni)?|vcallms\w*) ?")
LINE = re.compile(r"^\s*/\* [0-9A-F]+ ([0-9A-F]{8}) ([0-9A-F]{8}) \*/\s+(.*)$")


def body_of(ovl, name):
    text = (ROOT / f"asm/ntsc-u/overlays/{ovl}/text.s").read_text()
    m = re.search(r"\nglabel %s\n(.*?)\nendlabel %s\n" % (name, name), text, re.S)
    if not m:
        sys.exit(f"{ovl} {name}: not found")
    out = []
    for line in m.group(1).split("\n"):
        lm = LINE.match(line)
        if lm:
            word = int.from_bytes(bytes.fromhex(lm.group(2)), "little")
            out.append((word, re.sub(r"\s+", " ", lm.group(3).strip())))
    return out


def emit(ovl, name):
    lines, decls = [], set()
    for word, ins in body_of(ovl, name):
        if RAW.search(ins):
            lines.append("    .word 0x%08X /* %s */" % (word, ins))
        else:
            lines.append("    " + re.sub(r"-0x([0-9A-Fa-f]+)", lambda m: str(-int(m[1], 16)), ins))
    dst = ROOT / f"src/overlays/{ovl}/{name}.c"
    if dst.exists():
        sys.exit(f"{dst} exists")
    dst.parent.mkdir(parents=True, exist_ok=True)
    dst.write_text("/* CFLAGS: -O0 */\n"
                   "/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */\n"
                   "asm void %s(void) {\n%s\n}\n" % (name, "\n".join(lines)))
    print(dst.relative_to(ROOT))


if __name__ == "__main__":
    ovl = sys.argv[1]
    for n in sys.argv[2:]:
        emit(ovl, n)
