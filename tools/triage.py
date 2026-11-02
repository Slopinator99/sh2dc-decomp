#!/usr/bin/env python3
"""Sort near-miss C files by why they don't match.

  triage.py [--list CATEGORY]

Categories, from the compiled object against the original bytes (relocated fields masked):
  nocompile   the file does not compile
  size        different number of instructions
  regs        same opcodes in the same order; only register fields differ (register allocation)
  imm         same opcodes in the same order; immediates differ (stack offsets, constants)
  order       same opcodes, different order (scheduling, statement order)
  other       different opcodes, same size
"""
import os, re, sys, tempfile
from collections import Counter, defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
os.chdir(ROOT)
sys.path.insert(0, str(ROOT / "tools"))
import permute as P
from dedupe import flags_of

MAIN = (P.ROM, P.LOAD_VRAM, P.LOAD_OFF)
_ovl = {}


def target(c):
    ovl = c.parent.name if c.parent.parent.name == "overlays_nonmatching" else None
    if not ovl:
        return MAIN
    if ovl not in _ovl:
        cfg = (ROOT / ("config/ntsc-u/overlays/%s.yaml" % ovl)).read_text()
        rom = (ROOT / re.search(r"target_path: (\S+)", cfg).group(1)).read_bytes()
        _ovl[ovl] = (rom, int(re.search(r"vram: (0x[0-9a-f]+)", cfg).group(1), 16), 0x40)
    return _ovl[ovl]


def op(w):
    """opcode identity: primary opcode, plus funct/rt for SPECIAL/REGIMM/MMI/COP1"""
    o = w >> 26
    if o in (0, 0x1C):
        return (o, w & 0x3F, (w >> 6) & 0x1F if o == 0x1C else 0)
    if o == 1:
        return (o, (w >> 16) & 0x1F)
    if o == 0x11:
        return (o, (w >> 21) & 0x1F, w & 0x3F)
    return (o,)


def classify(c, tmp):
    text = c.read_text()
    o = P.compile_src(text, flags_of(text), tmp)
    if not o:
        return "nocompile"
    rom, vram, off = target(c)
    mine, masks, _ = P.elf_text(str(o))
    a = int(c.stem[5:], 16) - vram + off
    mine = P.apply_masks(mine, masks)
    t = re.search(r"nonmatching %s, (0x[0-9A-Fa-f]+)" % c.stem, asm_text(c)).group(1)
    orig = P.apply_masks(rom[a:a + int(t, 16)], masks)
    if len(mine) != len(orig):
        return "size"
    wm = [int.from_bytes(mine[i:i + 4], "little") for i in range(0, len(mine), 4)]
    wo = [int.from_bytes(orig[i:i + 4], "little") for i in range(0, len(orig), 4)]
    om, oo = [op(w) for w in wm], [op(w) for w in wo]
    if om == oo:
        # register fields are rs/rt/rd (bits 11-25); the rest is the immediate
        imm = any((x & 0xFC00FFFF) != (y & 0xFC00FFFF) for x, y, k in zip(wm, wo, om) if k[0] not in (0, 0x1C))
        return "imm" if imm else "regs"
    return "order" if Counter(om) == Counter(oo) else "other"


_asm = {}


def asm_text(c):
    ovl = c.parent.name if c.parent.parent.name == "overlays_nonmatching" else None
    p = ROOT / ("asm/ntsc-u/overlays/%s/text.s" % ovl if ovl else "asm/ntsc-u/text.s")
    if p not in _asm:
        _asm[p] = p.read_text()
    return _asm[p]


def main():
    tmp = Path(tempfile.mkdtemp())
    files = sorted(ROOT.glob("src/nonmatching/func_*.c")) + sorted(ROOT.glob("src/overlays_nonmatching/*/func_*.c"))
    cats = defaultdict(list)
    for c in files:
        try:
            k = classify(c, tmp)
        except Exception as e:
            k = "error"
        cats[k].append(c.relative_to(ROOT))
    if "--list" in sys.argv:
        for f in cats[sys.argv[sys.argv.index("--list") + 1]]:
            print(f)
        return
    for k, v in sorted(cats.items(), key=lambda kv: -len(kv[1])):
        print("%-10s %4d" % (k, len(v)))
    Path("build/_triage.txt").write_text("".join("%s %s\n" % (k, f) for k, v in cats.items() for f in v))


if __name__ == "__main__":
    main()
