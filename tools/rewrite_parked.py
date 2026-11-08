#!/usr/bin/env python3
"""Try the tools/m2c_rewrite.py rewrites on parked near-misses and install the ones that become byte-identical.

  rewrite_parked.py FILE...     src/nonmatching/func_X.c or src/overlays_nonmatching/OVL/func_X.c

Unlike `m2c_batch.py --rewrite` this does not rerun m2c: it starts from the parked draft, which may already carry
hand or permuter improvements. A match is written to src/main (via tools/srcpaths.py) or src/overlays/OVL and the
parked file is removed.
"""
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import m2c_rewrite
import perm_batch
import srcpaths

_asm = {}


def asm_body(path):
    """the original asm of the parked function (main text.s or the overlay's text.s)"""
    ovl = path.parent.name if path.parent.parent.name == "overlays_nonmatching" else None
    src = ROOT / ("asm/ntsc-u/overlays/%s/text.s" % ovl if ovl else "asm/ntsc-u/text.s")
    if src not in _asm:
        _asm[src] = src.read_text()
    t = _asm[src]
    s = t.find("nonmatching %s," % path.stem)
    return (t[s:t.find("endlabel " + path.stem, s)] if s >= 0 else ""), ovl


def main():
    n = 0
    for a in sys.argv[1:]:
        p = Path(a).resolve()
        if not p.exists():
            continue
        body, ovl = asm_body(p)
        if not body:
            continue
        text = p.read_text()
        for v in m2c_rewrite.variants(text, body):
            if perm_batch.verify(p, v):
                if ovl:
                    d = ROOT / "src/overlays" / ovl
                    d.mkdir(parents=True, exist_ok=True)
                    (d / p.name).write_text(v)
                else:
                    srcpaths.write(p.stem, v)
                p.unlink()
                n += 1
                print(p.stem, ovl or "main", "installed", flush=True)
                break
    print("installed", n)


if __name__ == "__main__":
    main()
