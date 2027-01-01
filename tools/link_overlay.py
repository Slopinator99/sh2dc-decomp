#!/usr/bin/env python3
"""Link an overlay's text from splat's asm plus its matched C functions and compare it with the original.

  tools/link_overlay.py gx_aee [gx_aew ...]      (or --all)   run from the repo root, after `make overlays`

Matched functions are src/overlays/<name>/func_XXXXXXXX.c, compiled by hand or by the Makefile into
build/ntsc-u/overlays/<name>/func_XXXXXXXX.o. Without any C object the link only proves that the split asm
reassembles to the original bytes. Exit status 0 only if every requested overlay is byte-identical.
"""
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
BIN = ROOT / "tools/binutils-mips-ps2-decompals/mips-ps2-decompals"
AS_FLAGS = ["-EL", "-march=r5900", "-mabi=eabi", "-G=0", f"-I{ROOT / 'include'}"]
HEADER = 0x40
sys.path.insert(0, str(ROOT / "tools"))
import permute as P
import deps
from apply_names import code_names


def run(cmd):
    r = subprocess.run([str(c) for c in cmd], cwd=ROOT, capture_output=True, text=True)
    if r.returncode:
        sys.exit(f"{' '.join(str(c) for c in cmd[:3])} failed:\n{r.stdout}{r.stderr}")


def link(name):
    cfg = (ROOT / f"config/ntsc-u/overlays/{name}.yaml").read_text()
    target = ROOT / re.search(r"target_path: (\S+)", cfg).group(1)
    text_size = int(re.search(r"text (0x[0-9a-f]+)", cfg).group(1), 16)
    vram = int(re.search(r"vram: (0x[0-9a-f]+)", cfg).group(1), 16)
    out = ROOT / f"build/ntsc-u/overlays/{name}"
    out.mkdir(parents=True, exist_ok=True)
    asm = (ROOT / f"asm/ntsc-u/overlays/{name}/text.s").read_text().split("\n")
    first = next(i for i, l in enumerate(asm) if l.startswith("nonmatching"))
    header = asm[:first]

    matched = {}
    for c in sorted((ROOT / f"src/overlays/{name}").glob("func_[0-9A-F]*.c")) if (ROOT / f"src/overlays/{name}").exists() else []:
        obj = out / (c.stem + ".o")
        if not obj.exists() or obj.stat().st_mtime < deps.newest(c):
            text = c.read_text()
            m = re.match(r"/\* CFLAGS: (.*?) \*/", text)
            built = P.compile_src(text, m.group(1) if m else "-O2,p", out)
            if not built:
                sys.exit(f"{c} does not compile")
            obj.write_bytes(built.read_bytes())
        matched[c.stem] = obj

    # A C file may define several functions: a caller plus the `static` helpers it calls (the original compiler only
    # keeps caller-saved registers live across a call when the callee is static in the same file). Every function
    # the object defines is taken from it; the object goes at the first one's address, with the objects' own section
    # alignment so the padding between its functions matches.
    covers, multi = {}, set()
    for stem, obj in matched.items():
        covers[stem] = stem
        src = (ROOT / f"src/overlays/{name}/{stem}.c").read_text()
        if len(re.findall(r"^[^\s#/].*\bfunc_[0-9A-F]{8}\([^;]*\)\s*\{", src, re.M)) > 1:
            syms = subprocess.run([f"{BIN}-objdump", "-t", str(obj)], capture_output=True, text=True).stdout
            for f in re.findall(r"F \.text\s+[0-9a-f]+ (func_[0-9A-F]{8})", syms):
                covers[f] = stem
            multi.add(obj)

    plan, cur, chunk_n = [], list(header), 0
    vram_re = re.compile(r"/\*\s*[0-9A-F]+\s+([0-9A-F]{8})\s")

    def flush():
        nonlocal cur, chunk_n
        body = cur[len(header):]
        addr = next((int(m.group(1), 16) for l in body if (m := vram_re.match(l.strip()))), None)
        if addr is not None:
            src, obj = out / f"chunk_{chunk_n:03d}.s", out / f"chunk_{chunk_n:03d}.o"
            src.write_text("\n".join(cur) + "\n")
            run([f"{BIN}-as", *AS_FLAGS, src, "-o", obj])
            plan.append((addr, obj))
            chunk_n += 1
        cur = list(header)

    i, placed, jtbls = first, set(), {}
    while i < len(asm):
        m = re.match(r"nonmatching (func_[0-9A-F]{8})\b", asm[i])
        if m and m.group(1) in covers:
            obj = matched[covers[m.group(1)]]
            if obj not in placed:
                flush()
                plan.append((int(m.group(1)[5:], 16), obj))
                placed.add(obj)
            end = next(k for k in range(i, len(asm)) if asm[k] == "endlabel " + m.group(1))
            # switch jump tables: the object's .rodata goes at the original table's address (checked below)
            for t in re.findall(r"%hi\(jtbl_([0-9A-F]{8})\)", "\n".join(asm[i:end])):
                jtbls.setdefault(obj, []).append(int(t, 16))
            i = end + 1
            if obj in multi:
                # padding between two functions of the same object comes from the object's section alignment
                j = next((k for k in range(i, len(asm)) if asm[k].startswith("nonmatching ")), None)
                if j is not None:
                    n2 = re.match(r"nonmatching (func_[0-9A-F]{8})\b", asm[j]).group(1)
                    if covers.get(n2) == covers[m.group(1)]:
                        i = j
                    elif all(not l.strip() or re.search(r"\*/\s+nop\s*$", l) for l in asm[i:j]):
                        # trailing nop padding after the object's last function comes from its section alignment
                        i = j
            continue
        cur.append(asm[i])
        i += 1
    flush()

    sections = "".join(f"    .t_{n:03d} {a:#x} :{'' if o in multi else ' SUBALIGN(1)'} {{ {o.relative_to(ROOT).as_posix()}(.text) }}\n"
                       for n, (a, o) in enumerate(plan))
    (out / "link.ld").write_text("SECTIONS {\n%s    /DISCARD/ : { *(.debug*) *(.line) *(.mwcats*) *(.rel*) *(.symtab) *(.reginfo) *(.MIPS.abiflags) *(.gnu.attributes) *(.pdr) *(.mdebug*) }\n}\n" % sections)

    dsrc = ROOT / f"asm/ntsc-u/overlays/{name}/data"
    for k, d in enumerate(sorted(dsrc.glob("*.s")) if dsrc.exists() else []):
        dobj = out / f"data_{k}.o"
        run([f"{BIN}-as", *AS_FLAGS, d, "-o", dobj])
        dv = int(re.search(r"/\*\s*[0-9A-F]+\s+([0-9A-F]{8})\s", d.read_text()).group(1), 16)
        sections += f"    .d_{k} {dv:#x} : SUBALIGN(1) {{ {dobj.relative_to(ROOT).as_posix()}(.data) }}\n"
    # The C object's jump tables overlay the same bytes of the split data; they are compared with the original below.
    jsecs = []
    for n, (obj, addrs) in enumerate(jtbls.items()):
        jsecs.append((f".j_{n:03d}", min(addrs)))
        sections += f"    .j_{n:03d} {min(addrs):#x} : {{ {obj.relative_to(ROOT).as_posix()}(.rodata) }}\n"
    (out / "link.ld").write_text("SECTIONS {\n%s    /DISCARD/ : { *(.debug*) *(.line) *(.mwcats*) *(.rel*) *(.symtab) *(.reginfo) *(.MIPS.abiflags) *(.gnu.attributes) *(.pdr) *(.mdebug*) }\n}\n" % sections)

    elf, binf = out / "text.elf", out / "text.bin"
    cmd = [f"{BIN}-ld", "-EL", "-T", out / "link.ld"]
    for extra in (f"build/ntsc-u/overlays/{name}_undefined_syms_auto.txt", f"build/ntsc-u/overlays/{name}_undefined_funcs_auto.txt",
                  "config/ntsc-u/undefined_syms_auto.txt", "config/ntsc-u/manual_syms.txt", "config/ntsc-u/undefined_funcs_auto.txt",
                  "config/ntsc-u/overlay_syms.txt"):
        if (ROOT / extra).exists():
            cmd += ["-T", ROOT / extra]
    # the overlays' C calls the main executable's functions by their original names
    (out / "names.ld").write_text("".join(f"PROVIDE({new} = {addr:#x});\n" for addr, (_, new) in code_names().items()))
    cmd += ["-T", out / "names.ld"]
    run(cmd + (["--no-check-sections"] if jsecs else []) + ["-o", elf])
    for sec, addr in jsecs:
        jbin = out / f"{sec[1:]}.bin"
        run([f"{BIN}-objcopy", "-O", "binary", "--only-section", sec, elf, jbin])
        jb = jbin.read_bytes()
        off = HEADER + addr - vram
        if jb != target.read_bytes()[off:off + len(jb)]:
            print(f"MISMATCH {name}: jump table at {addr:#x} ({sec}) differs from the original")
            return False
    run([f"{BIN}-objcopy", "-O", "binary", "--gap-fill", "0"] + [a for s, _ in jsecs for a in ("-R", s)] + [elf, binf])
    built = binf.read_bytes()
    orig = target.read_bytes()[HEADER:HEADER + text_size]
    if built[:text_size] == orig:
        print(f"OK {name}: text byte-identical ({len(covers)} functions from C)")
        return True
    d = next((k for k in range(min(len(built), len(orig))) if built[k] != orig[k]), min(len(built), len(orig)))
    print(f"MISMATCH {name}: sizes {len(built):#x}/{len(orig):#x}, first difference at vram {vram + d:#x}")
    return False


def main():
    names = sys.argv[1:]
    if names == ["--all"]:
        names = sorted(p.stem for p in (ROOT / "config/ntsc-u/overlays").glob("g[xyz]_*.yaml"))
    ok = []
    for n in names:
        try:
            ok.append(link(n))
        except SystemExit as e:
            print(f"FAIL {n}: {str(e)[-260:]}")
            ok.append(False)
    return 0 if all(ok) else 1


sys.exit(main())
