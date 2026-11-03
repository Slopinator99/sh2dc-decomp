#!/usr/bin/env python3
"""Set up a decomp-permuter (build/decomp-permuter) directory for a near-miss C file.

  perm_setup.py src/nonmatching/func_XXXXXXXX.c [...]                 main executable
  perm_setup.py src/overlays_nonmatching/<ovl>/func_XXXXXXXX.c [...]  overlay

Writes $PERM_DIR (default /tmp/sh2perm)/<name>/{base.c,target.s,target.o,compile.sh,settings.toml}. The compiler and flags come from the
file's first line (CC: ee-gcc ... or CFLAGS: ...), as in the Makefile; the default is mwcc -O2,p.
"""
import os, re, subprocess, sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
AS = ROOT / "tools/binutils-mips-ps2-decompals/mips-ps2-decompals-as"
OBJDUMP = ROOT / "tools/binutils-mips-ps2-decompals/mips-ps2-decompals-objdump"
GCC = ROOT / "tools/ee-gcc/ee-gcc2.9-991111/bin/ee-gcc"
# working dirs live on the Linux disk: heavy small-file I/O over /mnt/c can drop the WSL drive mount
PERM_DIR = Path(os.environ.get("PERM_DIR", "/tmp/sh2perm"))
PRELUDE = (ROOT / "build/decomp-permuter/prelude.inc").read_text()


def asm_of(text_s, name):
    t = text_s.read_text()
    m = re.search(r"nonmatching %s, (0x[0-9A-Fa-f]+)\n" % name, t)
    i = t.find("endlabel " + name, m.end())
    out = ["glabel " + name]
    for l in t[m.start():i].split("\n"):
        mm = re.match(r"\s*/\*.*?\*/\s+(.*)", l)
        if mm:
            out.append("    " + mm.group(1))
        elif l.strip().startswith(".L"):
            out.append(l.strip())
        elif l.strip().startswith("jlabel "):   # switch case targets
            out.append(l.strip()[7:] + ":")
    return "\n".join(out) + "\nendlabel %s\n" % name


def inline_includes(text, seen=()):
    """decomp-permuter preprocesses base.c in its own directory, where include/ is not on the path: paste our
    headers in (once each)"""
    def rep(m):
        p = ROOT / "include" / m.group(1)
        if not p.exists() or m.group(1) in seen:
            return m.group(0) if not p.exists() else ""
        return inline_includes(p.read_text(), seen + (m.group(1),))
    return re.sub(r'^#include "([^"]+)"\s*$', rep, text, flags=re.M)


def setup(c):
    c = Path(c).resolve()
    name = c.stem
    ovl = c.parent.name if c.parent.parent.name == "overlays_nonmatching" else None
    text_s = ROOT / ("asm/ntsc-u/overlays/%s/text.s" % ovl if ovl else "asm/ntsc-u/text.s")
    d = PERM_DIR / (((ovl + "_") if ovl else "") + name)
    d.mkdir(parents=True, exist_ok=True)
    src = inline_includes(c.read_text())
    (d / "base.c").write_text(src)
    # after tools/apply_names.py --code the C defines the real name; the target object has to use the same one
    cname = name
    if not re.search(r"\b%s\s*\(" % name, src):
        import apply_names
        cname = apply_names.code_names().get(int(name[5:], 16), (name, name))[1]
    (d / "target.s").write_text(PRELUDE + "\n.text\n" + asm_of(text_s, name).replace(name, cname))
    subprocess.run([str(AS), "-EL", "-march=r5900", "-mabi=eabi", "-G=0", str(d / "target.s"), "-o", str(d / "target.o")], check=True)
    m = re.match(r"/\* CC: ee-gcc (.*?) \*/", src)
    if m:
        cmd = '%s %s -c "$1" -o "$3"' % (GCC, m.group(1))
        ctype = "gcc"
    else:
        m = re.match(r"/\* CFLAGS: (.*?) \*/", src)
        fl = m.group(1) if m else "-O2,p"
        cmd = ('cd %s && env MWCIncludes=include tools/wibo-x86_64 tools/mwcps2/mwccps2.exe %s -sym=on,elf -sdatathreshold 0 '
               '-str readonly -enum min -d DEBUG -cwd source -c "$1" -o "$3"' % (ROOT, fl))
        ctype = "mwcc"
    cmd = cmd.replace('"$1"', '"$IN"').replace('"$3"', '"$OUT"')
    (d / "compile.sh").write_text('#!/bin/bash\nIN=$(realpath "$1"); OUT=$(realpath -m "$3")\n' + cmd + "\n")
    (d / "compile.sh").chmod(0o755)
    (d / "settings.toml").write_text('func_name = "%s"\ncompiler_type = "%s"\nobjdump_command = "%s -drz"\n' % (cname, ctype, OBJDUMP))
    print(d)


if __name__ == "__main__":
    for a in sys.argv[1:]:
        setup(a)
