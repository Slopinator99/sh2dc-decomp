#!/usr/bin/env python3
"""Copy matched C onto unmatched functions with the same instructions (main executable and all overlays).

  dedupe.py            list candidates and verify them (dry run)
  dedupe.py --install  write the ones that compile byte-identical

Functions are compared with label, function and data symbol names masked. Symbols the matched C refers to are renamed
to the target's symbols in the same position. Every copy is compiled and scored against the target's own bytes.
"""
import os, re, sys, tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
os.chdir(ROOT)
sys.path.insert(0, str(ROOT / "tools"))
import permute as P

SYM = re.compile(r"\b(func_[0-9A-F]{8}|[A-Za-z_]*D_[0-9A-F]{8}|\.L[0-9A-F]{8}|jtbl_[0-9A-F]{8})\b")
MAIN_ROM = P.ROM


def units():
    """(name, asm path, matched dir, nonmatching dir, rom bytes, vram, file offset)"""
    yield ("main", ROOT / "asm/ntsc-u/text.s", ROOT / "src/main", ROOT / "src/nonmatching", MAIN_ROM, P.LOAD_VRAM, P.LOAD_OFF)
    for y in sorted((ROOT / "config/ntsc-u/overlays").glob("g[xyz]_*.yaml")):
        cfg, n = y.read_text(), y.stem
        rom = (ROOT / re.search(r"target_path: (\S+)", cfg).group(1)).read_bytes()
        vram = int(re.search(r"vram: (0x[0-9a-f]+)", cfg).group(1), 16)
        yield (n, ROOT / ("asm/ntsc-u/overlays/%s/text.s" % n), ROOT / "src/overlays" / n,
               ROOT / "src/overlays_nonmatching" / n, rom, vram, 0x40)


def functions(path):
    t = path.read_text()
    for m in re.finditer(r"nonmatching (func_[0-9A-F]{8}), (0x[0-9A-Fa-f]+)\n", t):
        e = t.find("endlabel " + m.group(1), m.end())
        body = []
        for l in t[m.end():e].split("\n"):
            mm = re.match(r"\s*/\*.*?\*/\s+(.*)", l)
            if mm:
                body.append(mm.group(1).strip())
        if any(l.startswith(("jlabel", "alabel")) for l in t[m.end():e].split("\n")):
            continue
        syms = []
        for l in body:
            syms += [s for s in SYM.findall(l) if not s.startswith(".L")]
        key = "\n".join(SYM.sub("S", l) for l in body)
        yield m.group(1), int(m.group(2), 16), key, syms


def flags_of(text):
    m = re.match(r"/\* CC: ee-gcc (.*?) \*/", text)
    if m:
        return "gcc:" + m.group(1)
    m = re.match(r"/\* CFLAGS: (.*?) \*/", text)
    return m.group(1) if m else "-O2,p"


def main():
    us = list(units())
    done, todo = {}, []
    for u in us:
        for name, size, key, syms in functions(u[1]):
            c = u[2] / (name + ".c")
            if c.exists():
                done.setdefault((size, key), (c, name, syms))
            else:
                todo.append((u, name, size, key, syms))
    cands = [(t, done[(t[2], t[3])]) for t in todo if (t[2], t[3]) in done]
    print(len(cands), "candidates", flush=True)
    tmp = Path(tempfile.mkdtemp())
    ok = 0
    for (u, name, size, key, syms), (src, sname, ssyms) in cands:
        text = src.read_text()
        ren = {sname: name}
        for a, b in zip(ssyms, syms):
            ren.setdefault(a, b)
        text = re.sub(r"\b(func_[0-9A-F]{8}|[A-Za-z_]*D_[0-9A-F]{8}|jtbl_[0-9A-F]{8})\b", lambda m: ren.get(m.group(1), m.group(1)), text)
        P.ROM, P.LOAD_VRAM, P.LOAD_OFF = u[4], u[5], u[6]
        o = P.compile_src(text, flags_of(text), tmp)
        sc = P.score(o, int(name[5:], 16)) if o else None
        if sc == 0 and len(P.elf_text(str(o))[0]) != size:
            sc = 1
        print(u[0], name, "from", src.parent.name, sname, "OK" if sc == 0 else "score %s" % sc, flush=True)
        if sc == 0:
            ok += 1
            if "--install" in sys.argv:
                u[2].mkdir(parents=True, exist_ok=True)
                (u[2] / (name + ".c")).write_text(text)
                nm = u[3] / (name + ".c")
                if nm.exists():
                    nm.unlink()
    print("matched", ok, "of", len(cands))


if __name__ == "__main__":
    main()
