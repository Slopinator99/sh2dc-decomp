#!/usr/bin/env python3
"""Run decomp-permuter (build/decomp-permuter) on near-miss C files and install verified matches.

  perm_batch.py SECONDS WORKERS FILE...

Each file gets a $PERM_DIR directory (tools/perm_setup.py) and SECONDS of permuting with -j2. A zero-score output is
accepted only if it also compiles byte-identical with the function's exact size under tools/permute.py's scorer; it then
moves to src/main or src/overlays/<ovl> and the near-miss file is removed.
"""
import os, re, subprocess, sys, tempfile
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
os.chdir(ROOT)
sys.path.insert(0, str(ROOT / "tools"))
import permute as P
import perm_setup
from dedupe import flags_of

PERM = ROOT / "build/decomp-permuter"
PERM_DIR = perm_setup.PERM_DIR
MAIN = (P.ROM, P.LOAD_VRAM, P.LOAD_OFF)


def verify(c, text):
    ovl = c.parent.name if c.parent.parent.name == "overlays_nonmatching" else None
    rom, vram, off = MAIN
    text_s = ROOT / "asm/ntsc-u/text.s"
    if ovl:
        cfg = (ROOT / ("config/ntsc-u/overlays/%s.yaml" % ovl)).read_text()
        rom = (ROOT / re.search(r"target_path: (\S+)", cfg).group(1)).read_bytes()
        vram, off = int(re.search(r"vram: (0x[0-9a-f]+)", cfg).group(1), 16), 0x40
        text_s = ROOT / ("asm/ntsc-u/overlays/%s/text.s" % ovl)
    m = re.search(r"nonmatching %s, (0x[0-9A-Fa-f]+)" % c.stem, text_s.read_text())
    if not m and not ovl:  # the code island inside .data, loaded with the main segment
        m = re.search(r"nonmatching %s, (0x[0-9A-Fa-f]+)" % c.stem, (ROOT / "asm/ntsc-u/text2.s").read_text())
    size = int(m.group(1), 16)
    tmp = Path(tempfile.mkdtemp())
    o = P.compile_src(text, flags_of(text), tmp)
    if not o:
        return False
    mine, masks, relocs = P.elf_text(str(o))
    a = int(c.stem[5:], 16) - vram + off
    orig = rom[a:a + len(mine)]
    return (len(mine) == size and P.apply_masks(mine, masks) == P.apply_masks(orig, masks)
            and not P.check_targets(mine, orig, relocs))


def run(c, secs):
    c = Path(c).resolve()
    ovl = c.parent.name if c.parent.parent.name == "overlays_nonmatching" else None
    d = PERM_DIR / (((ovl + "_") if ovl else "") + c.stem)
    if d.exists():
        subprocess.run(["rm", "-rf", str(d)])
    try:
        perm_setup.setup(c)
    except Exception as e:
        return "%s setup-fail %s" % (c.stem, e)
    subprocess.run(["timeout", str(secs), str(PERM / "venv/bin/python"), str(PERM / "permuter.py"), ".", "-j2",
                    "--stop-on-zero"], cwd=d, capture_output=True)
    outs = sorted(d.glob("output-0-*/source.c"))
    best = sorted(d.glob("output-*/source.c"), key=lambda p: int(p.parent.name.split("-")[1]))
    head = (d / "base.c").read_text().split("\n")[0]
    for s in outs:
        # decomp-permuter drops comments, including the CC/CFLAGS line that selects the compiler
        text = s.read_text()
        if head.startswith(("/* CC:", "/* CFLAGS:")) and not text.startswith(head):
            text = head + "\n" + text
        if verify(c, text):
            if ovl:
                dst = ROOT / "src/overlays" / ovl
                dst.mkdir(parents=True, exist_ok=True)
                (dst / c.name).write_text(text)
            else:
                import srcpaths
                srcpaths.write(c.stem, text)
            c.unlink()
            return "%s %s MATCHED" % (ovl or "main", c.stem)
        return "%s %s zero-but-unverified" % (ovl or "main", c.stem)
    return "%s %s best %s" % (ovl or "main", c.stem, best[0].parent.name.split("-")[1] if best else "-")


def main():
    secs, workers, files = int(sys.argv[1]), int(sys.argv[2]), sys.argv[3:]
    with ThreadPoolExecutor(workers) as ex:
        for r in ex.map(lambda f: run(f, secs), files):
            print(r, flush=True)
    print("DONE", flush=True)


if __name__ == "__main__":
    main()
