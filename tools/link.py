#!/usr/bin/env python3
"""Link the main executable from splat's asm plus every matched C function, and compare it with the original.

  tools/link.py            (run from the repo root, after `make split` and `make build`)

Matched functions are the objects built from src/main/func_XXXXXXXX.c. For each one the function body is cut out of
asm/ntsc-u/text.s; the remaining asm is assembled in chunks, and a generated linker script places every chunk and C
object at its exact vram. The rest of the layout (data, text2, rodata, sdata, bss) comes from ld/ntsc-u.ld.

Exit status 0 only if the linked segment is byte-identical to rom/ntsc-u/SLUS_202.28.
"""
import concurrent.futures
import json
import os
import re
import struct
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
BIN = ROOT / "tools/binutils-mips-ps2-decompals/mips-ps2-decompals"
OUT = ROOT / "build/ntsc-u/link"
TEXT2_RUN = 0x3B09F8 - 0x80076000  # text2 is copied to 0x80076000 at run time
ASM = ROOT / "asm/ntsc-u"
ROM = ROOT / "rom/ntsc-u/SLUS_202.28"
LOAD_VRAM, LOAD_OFF, LOAD_SIZE = 0x100000, 0x800, 0x2FF600
AS_FLAGS = ["-EL", "-march=r5900", "-mabi=eabi", "-G=0", f"-I{ROOT / 'include'}"]


def run(cmd):
    r = subprocess.run([str(c) for c in cmd], cwd=ROOT, capture_output=True, text=True)
    if r.returncode:
        sys.exit(f"{' '.join(str(c) for c in cmd[:3])} failed:\n{r.stdout}{r.stderr}")


def assemble(src, obj):
    run([f"{BIN}-as", *AS_FLAGS, src, "-o", obj])


def jtbl_offset(obj, text=".text", func=None, ro=".rodata"):
    """Offset of the first jump table inside obj's .rodata.

    gcc puts the function's strings and float literals in .rodata ahead of its jump tables (newlib _dtoa_r), so the
    section starts before the table address. The first table entry is the first R_MIPS_32 against .text in
    .rel.rodata; objects without one (no such relocations, or mwcc's own symbols) are taken to start with the table.
    `text` names the code section to look for (a renamed `.tx_<ADDR>` section of a multi-function object). mwcc
    relocates a table against the function's own symbol, not its section, so `func` (that symbol) also matches."""
    r = subprocess.run([f"{BIN}-readelf", "-r", "-W", obj], capture_output=True, text=True).stdout
    rel = re.escape(".rel" + ro)
    sec = re.search(r"Relocation section '%s'.*?\n\n|Relocation section '%s'.*\Z" % (rel, rel), r, re.S)
    names = "|".join(re.escape(n) for n in (text, func) if n)
    offs = sec and [int(m.group(1), 16) for m in re.finditer(
        r"^([0-9a-f]{8})\s+\S+\s+R_MIPS_32\s+\S+\s+(?:%s)\s*$" % names, sec.group(0), re.M)]
    return min(offs) if offs else 0


RO_SECS = {}  # renamed gapped object -> {function address: its own jump-table section `.ro_<ADDR>`}


def rename_text_sections(obj, out, addrs):
    """Copy obj to out with each function's `.text`/`.rel.text` renamed `.tx_<ADDR>`/`.rel.tx_<ADDR>`.

    addrs maps function symbol -> address. mwcc emits one `.text` per function; unique names let a linker script
    pick them one by one. The new names are appended to a copy of .shstrtab at the end of the file. Returns
    {address: section name}.

    mwcc also gives each function with a switch its own `.rodata` (its jump tables, relocated against the function's
    symbol). Those are renamed `.ro_<ADDR>` (recorded in RO_SECS[out]) so each can be placed at its own address: other
    functions' tables can lie between them in the original."""
    d = bytearray(Path(obj).read_bytes())
    shoff, = struct.unpack_from("<I", d, 0x20)
    shentsize, shnum, shstrndx = struct.unpack_from("<HHH", d, 0x2E)
    sh = [list(struct.unpack_from("<10I", d, shoff + i * shentsize)) for i in range(shnum)]
    strtab_of = lambda s: bytes(d[sh[s][4]:sh[s][4] + sh[s][5]])
    shstr = strtab_of(shstrndx)
    symtab = next(i for i, s in enumerate(sh) if s[1] == 2)
    names = strtab_of(sh[symtab][6])
    sec_of, sym_names = {}, []
    for o in range(sh[symtab][4], sh[symtab][4] + sh[symtab][5], 16):
        st_name, st_value, st_size, st_info, st_other, st_shndx = struct.unpack_from("<IIIBBH", d, o)
        name = names[st_name:names.index(b"\0", st_name)].decode()
        sym_names.append(name)
        if st_info & 0xF == 2 and name in addrs:  # STT_FUNC
            sec_of[st_shndx] = addrs[name]
    # .rodata sections whose relocations all point at one function of this object: that function's jump tables
    ro_of = {}
    secname = lambda s: shstr[s[0]:shstr.index(b"\0", s[0])].decode()
    for s in sh:
        if s[1] == 9 and secname(sh[s[7]]) == ".rodata" and s[5]:
            owners = {sym_names[struct.unpack_from("<I", d, o + 4)[0] >> 8] for o in range(s[4], s[4] + s[5], 8)}
            if len(owners) == 1 and next(iter(owners)) in addrs:
                ro_of[s[7]] = addrs[next(iter(owners))]
    new = bytearray(shstr)
    result = {}
    RO_SECS[out] = {}
    for i, s in enumerate(sh):
        target = i if i in ro_of else (s[7] if s[1] == 9 and s[7] in ro_of else None)
        if target is None:
            continue
        base = ".ro_%08X" % ro_of[target]
        s[0] = len(new)
        new += ((".rel" if s[1] == 9 else "") + base).encode() + b"\0"
        if i == target:
            RO_SECS[out][ro_of[target]] = base
    for i, s in enumerate(sh):
        target = i if i in sec_of else (s[7] if s[1] == 9 and s[7] in sec_of else None)  # SHT_REL: sh_info
        if target is None:
            continue
        base = ".tx_%08X" % sec_of[target]
        s[0] = len(new)
        new += ((".rel" if s[1] == 9 else "") + base).encode() + b"\0"
        if i == target:
            result[sec_of[target]] = base
    if len(result) != len(addrs):
        sys.exit(f"{obj}: expected one .text section per function")
    while len(d) % 4:
        d.append(0)
    sh[shstrndx][4], sh[shstrndx][5] = len(d), len(new)
    d += new
    for i, s in enumerate(sh):
        struct.pack_into("<10I", d, shoff + i * shentsize, *s)
    Path(out).write_bytes(bytes(d))
    return result


def merge_gapped(plan, rodata_at, gapped):
    """Join each gapped multi-function object with the asm chunks and objects between its functions (see main).
    Gapped objects whose ranges overlap are joined into one.

    rodata_at entries are (address, object); the result's are (address, object, section). An object merged in keeps
    its .rodata (its jump tables) as its own section `.rodata_<n>` of the merged object, placed where it was."""
    rodata_at = [r if len(r) == 3 else (r[0], r[1], ".rodata") for r in rodata_at]
    # gapped objects whose address ranges overlap (one's functions lie between another's) are merged together
    groups = []
    for obj, secs in sorted(gapped.items(), key=lambda kv: kv[1][0][0]):
        lo, hi = secs[0][0], secs[-1][0]
        if groups and lo <= groups[-1][1]:
            groups[-1][1] = max(groups[-1][1], hi)
            groups[-1][2].append(obj)
        else:
            groups.append([lo, hi, [obj]])
    for lo, hi, objs in groups:
        obj = objs[0]
        sec_at = {(a, o): sec for o in objs for a, sec in gapped[o]}
        items = sorted((a, o) for a, o in plan if lo <= a <= hi)
        lines, inputs = [], []
        for a, o in items:
            if o in objs:
                lines.append(f"{o.relative_to(ROOT).as_posix()}({sec_at[(a, o)]})")
            elif o in gapped:
                sys.exit(f"{obj}: gapped object {o} lies between its functions")
            else:
                # an asm chunk or another matched C object with a single .text
                lines.append(f"{o.relative_to(ROOT).as_posix()}(.text)")
            if o not in inputs:
                inputs.append(o)
        merged = obj.with_suffix(".merged.o")
        script = obj.with_suffix(".ld")
        ro, names = "", {}
        for n, (addr, o, sec) in enumerate(rodata_at):
            if o in inputs:
                if (o, sec) not in names:
                    names[(o, sec)] = ".rodata_%d" % len(names)
                    ro += f"    {names[(o, sec)]} : {{ {o.relative_to(ROOT).as_posix()}({sec}) }}\n"
                rodata_at[n] = (addr, merged, names[(o, sec)])
        script.write_text("SECTIONS {\n    .text : SUBALIGN(1) {\n" + "".join(f"        {l}\n" for l in lines) +
                          "    }\n" + ro + "}\n")
        run([f"{BIN}-ld", "-EL", "-r", "-T", script, *(o.relative_to(ROOT).as_posix() for o in inputs), "-o", merged])
        plan = [(a, o) for a, o in plan if not lo <= a <= hi] + [(lo, merged)]
    out, seen = [], {}
    for addr, obj, sec in rodata_at:
        if (obj, sec) in seen:
            if seen[(obj, sec)] != addr:
                sys.exit(f"{obj}({sec}): its jump tables want it at both {seen[(obj, sec)]:#x} and {addr:#x}")
            continue
        seen[(obj, sec)] = addr
        out.append((addr, obj, sec))
    return plan, out


def main():
    OUT.mkdir(parents=True, exist_ok=True)
    (ROOT / "build/ntsc-u/asmobj").mkdir(parents=True, exist_ok=True)
    # everything except text.s (which is chunked below) is assembled as it is
    for src in sorted((ASM / "data").glob("*.s")):
        assemble(src, ROOT / "build/ntsc-u/asmobj" / (src.stem + ".o"))
    matched = {}
    rodata_mark = {}
    data_mark = {}
    bss_mark = {}
    sys.path.insert(0, str(ROOT / "tools"))
    import srcpaths
    src_of = srcpaths.matched()  # scans src/main; computed once (it took ~1.5 s per call)
    for c in sorted(src_of.values()):
        obj = ROOT / "build/ntsc-u" / c.relative_to(ROOT).with_suffix(".o")
        if not obj.exists():
            sys.exit(f"{obj} missing: run `make build` first")
        matched[int(c.stem[5:], 16)] = (c.stem, obj)
        # gcc objects whose .rodata (static tables, literals) has no jump table to anchor it name its address
        m = re.search(r"/\* RODATA: (0x[0-9A-Fa-f]+) \*/", c.read_text(encoding="utf-8", errors="replace")[:4096])
        if m:
            rodata_mark[int(c.stem[5:], 16)] = int(m.group(1), 16)
        # mwcc objects with their own .data (the 16-byte templates of local array initializers with a non-constant
        # element) name where it sits in the original .data; it is placed NOLOAD there like the .rodata above
        m = re.search(r"/\* DATA: (0x[0-9A-Fa-f]+) \*/", c.read_text(encoding="utf-8", errors="replace")[:4096])
        if m:
            data_mark[int(c.stem[5:], 16)] = int(m.group(1), 16)
        # the same for .bss: an array initializer whose constant part is all zero gets its template there
        m = re.search(r"/\* BSS: (0x[0-9A-Fa-f]+) \*/", c.read_text(encoding="utf-8", errors="replace")[:4096])
        if m:
            bss_mark[int(c.stem[5:], 16)] = int(m.group(1), 16)

    # text2 (the code island inside .data) is assembled whole; the bytes of a matched function there replace the
    # function's body via .incbin.
    text2 = (ASM / "text2.s").read_text()
    n_text2 = 0
    for addr, (stem, obj) in list(matched.items()):
        if f"\nglabel {stem}\n" not in text2:
            continue
        rel = subprocess.run([f"{BIN}-readelf", "-r", "-W", str(obj)], capture_output=True, text=True).stdout
        binf = OUT / f"{stem}.bin"
        if ".rel.text" in rel:
            # The game copies this code to 0x80076000 and runs it there: link the function at that address first.
            # Its symbols are named after their run-time address (func_00076xxx stands for 0x80076xxx).
            und = subprocess.run([f"{BIN}-nm", "-u", str(obj)], capture_output=True, text=True).stdout.split()
            defs = [f"--defsym={s}={int(s.rsplit('_', 1)[1], 16) | 0x80000000:#x}" for s in und if s != "U"]
            fixed = OUT / f"{stem}.text2.o"
            run([f"{BIN}-ld", "-EL", "-e", "0", f"-Ttext={addr - TEXT2_RUN:#x}", *defs, "-o", fixed, obj])
            obj = fixed
        run([f"{BIN}-objcopy", "-O", "binary", "-j", ".text", obj, binf])
        text2 = re.sub(r"(\nglabel %s\n).*?(\nendlabel %s\n)" % (stem, stem),
                       lambda m: f'{m.group(1)}    .incbin "{binf}"{m.group(2)}', text2, flags=re.S)
        del matched[addr]
        n_text2 += 1
    (OUT / "text2.s").write_text(text2)
    assemble(OUT / "text2.s", ROOT / "build/ntsc-u/asmobj/text2.o")

    # A C file may define several functions: a caller plus the `static` helpers it calls (the original compiler only
    # keeps caller-saved registers live across a call when the callee is static in the same file). Such an object is
    # merged into one .text with `ld -r`, which keeps each function's 16-byte alignment (the padding between them),
    # and is placed once at its first function's address; every function it defines is cut from the asm.
    #
    # The functions of such a file need not be neighbours in the original: a static helper can sit several functions
    # before its callers, with functions still in asm in between. mwcc gives every function its own `.text` section,
    # so for a file with gaps each of those sections is renamed `.tx_<ADDR>` (gapped below); each function is then
    # cut and planned on its own, and after the asm chunks are assembled the pieces and the chunks between them are
    # merged with `ld -r` in address order and placed once (see merge_gapped).
    import apply_names
    real_addr = {new: a for a, (old, new) in apply_names.code_names().items()}
    static_helpers = set()
    gapped = {}  # renamed object -> sorted [(addr, section name)]
    func_names = {}  # address -> symbol name in a gapped multi-function object
    multi_src = {}  # address -> source file, for every function of a multi-function file
    asm_order = [m.group(1) for m in re.finditer(r"^nonmatching (func_[0-9A-F]{8})\b", (ASM / "text.s").read_text(), re.M)]
    asm_index = {n: i for i, n in enumerate(asm_order)}
    for addr, (stem, obj) in list(matched.items()):
        src = src_of[stem].read_text(encoding="utf-8", errors="replace")
        if len(re.findall(r"^[^\s#/].*\b\w+\([^;]*\)\s*\{", src, re.M)) < 2:
            continue
        syms = subprocess.run([f"{BIN}-objdump", "-t", str(obj)], capture_output=True, text=True).stdout
        funcs = re.findall(r"^[0-9a-f]+ (l|g)\s+F \.text\s+[0-9a-f]+ (\w+)$", syms, re.M)
        funcs = [x for x in funcs if x[1] != "tu_context"]  # emptied by tools/mwcc_post.py --tu-context
        if len(funcs) < 2:
            continue
        addrs = {}
        for bind, fname in funcs:
            fa = int(fname[5:], 16) if re.fullmatch(r"func_[0-9A-F]{8}", fname) else real_addr.get(fname)
            if fa is None:
                sys.exit(f"{src_of[stem]}: no address for {fname}")
            addrs[fname] = fa
            multi_src[fa] = src_of[stem]
            if bind == "l":
                static_helpers.add(fa)
        idx = sorted(asm_index["func_%08X" % fa] for fa in addrs.values())
        if idx == list(range(idx[0], idx[0] + len(idx))):
            merged = obj.with_suffix(".merged.o")
            run([f"{BIN}-ld", "-EL", "-r", obj, "-o", merged])
            for fa in addrs.values():
                matched[fa] = ("func_%08X" % fa, merged)
            continue
        renamed = obj.with_suffix(".tx.o")
        secs = rename_text_sections(obj, renamed, addrs)
        gapped[renamed] = sorted(secs.items())
        func_names.update({fa: fn for fn, fa in addrs.items()})
        for fa in addrs.values():
            matched[fa] = ("func_%08X" % fa, renamed)

    lines = (ASM / "text.s").read_text().split("\n")
    first = next(i for i, l in enumerate(lines) if l.startswith("nonmatching"))
    header = lines[:first]

    # cut each matched function out of the asm; one pass finds every function's start and end line
    starts, ends = {}, {}
    for i, l in enumerate(lines):
        if l.startswith("nonmatching "):
            starts.setdefault(re.match(r"nonmatching (\w+)", l).group(1), i)
        elif l.startswith("endlabel "):
            ends.setdefault(l[9:], i)
    cut = {}  # start line index -> end line index (inclusive)
    defsyms, rodata_at, data_at = [], [], []
    real_jtbls = None
    for addr, (name, _) in matched.items():
        s, e = starts.get(name), ends.get(name)
        if s is None or e is None:
            sys.exit(f"{name} not found in asm/ntsc-u/text.s")
        body = lines[s:e]
        if real_jtbls is None:
            real_jtbls = {int(a, 16): {int(x, 16) for x in re.findall(r"\.word \.L([0-9A-F]{8})", blk)}
                          for f in (ROOT / "asm/ntsc-u/data").glob("*.s")
                          for a, blk in re.findall(r"dlabel jtbl_([0-9A-F]{8})\n(.*?)enddlabel", f.read_text(), re.S)}
        own = {int(x, 16) for l in body for x in re.findall(r"jlabel \.L([0-9A-F]{8})", l)}
        # switch: the asm jump tables stay in rodata and keep pointing at the case labels, which the C object no
        # longer defines, so they become absolute symbols; the object's own .rodata (its copy of the tables) is
        # placed NOLOAD over the asm tables so the code's %hi/%lo resolve to them
        for l in body:
            m = re.match(r"\s*jlabel (\.L([0-9A-F]{8}))$", l)
            if m:
                defsyms.append(f"--defsym={m.group(1)}=0x{m.group(2)}")
        # only this function's own jump tables (their case labels are in it): a function can also read another
        # function's table as plain data
        tables = sorted({int(t, 16) for l in body for t in re.findall(r"%hi\(jtbl_([0-9A-F]{8})\)", l)
                         if real_jtbls.get(int(t, 16), set()) & own})
        if tables:
            obj = matched[addr][1]
            if obj in gapped:
                # the shared .rodata is anchored by this function's own first table entry
                sec = dict(gapped[obj])[addr]
                ro = RO_SECS.get(obj, {}).get(addr)
                if ro:
                    rodata_at.append((tables[0] - jtbl_offset(obj, sec, func_names.get(addr), ro), obj, ro))
                else:
                    rodata_at.append((tables[0] - jtbl_offset(obj, sec, func_names.get(addr)), obj))
            else:
                rodata_at.append((tables[0] - jtbl_offset(obj), obj))
        elif addr in rodata_mark:
            rodata_at.append((rodata_mark[addr], matched[addr][1]))
        if addr in data_mark:
            # a short initializer template (3 bytes, say) lands in .sdata instead of .data; a gapped object's goes
            # through merge_gapped like its jump tables, so it is placed from the merged object
            obj = matched[addr][1]
            secs = subprocess.run([f"{BIN}-readelf", "-S", "-W", obj], capture_output=True, text=True).stdout
            dsec = ".sdata" if re.search(r"\] \.sdata\s", secs) and not re.search(r"\] \.data\s", secs) else ".data"
            if obj in gapped:
                rodata_at.append((data_mark[addr], obj, dsec))
            else:
                data_at.append((data_mark[addr], obj, dsec))
        if addr in bss_mark:
            data_at.append((bss_mark[addr], matched[addr][1], ".bss"))
        cut[s] = (e, name)

    # build chunks of the remaining asm
    chunks, cur, i = [], list(header), first
    plan = []  # (vram, object path) for the linker script
    vram_re = re.compile(r"/\*\s*[0-9A-F]+\s+([0-9A-F]{8})\s")

    def flush(cur_lines):
        body = cur_lines[len(header):]
        addr = next((int(m.group(1), 16) for l in body if (m := vram_re.match(l.strip()))), None)
        if addr is None:
            return
        n = len(chunks)
        src = OUT / f"chunk_{n:04d}.s"
        src.write_text("\n".join(cur_lines) + "\n")
        obj = OUT / f"chunk_{n:04d}.o"
        chunks.append((src, obj))  # assembled in parallel below
        plan.append((addr, obj))

    placed = set()
    while i < len(lines):
        if i in cut:
            end, name = cut[i]
            flush(cur)
            cur = list(header)
            addr = int(name[5:], 16)
            if matched[addr][1] in gapped:
                plan.append((addr, matched[addr][1]))  # one entry per function; merge_gapped joins them
            elif matched[addr][1] not in placed:
                plan.append((addr, matched[addr][1]))
                placed.add(matched[addr][1])
            i = end + 1
            if matched[addr][1].name.endswith(".merged.o"):
                # padding between two functions of the same object comes from the object (ld -r kept the alignment)
                j = next((k for k in range(i, len(lines)) if lines[k].startswith("nonmatching ")), None)
                if j is not None:
                    n2 = re.match(r"nonmatching func_([0-9A-F]{8})", lines[j])
                    if n2 and matched.get(int(n2.group(1), 16), (None, None))[1] == matched[addr][1]:
                        i = j
            continue
        cur.append(lines[i])
        i += 1
    flush(cur)
    # the chunks are independent, so assemble them in parallel (one `as` process each)
    with concurrent.futures.ThreadPoolExecutor(max_workers=os.cpu_count() or 4) as pool:
        list(pool.map(lambda so: assemble(*so), chunks))
    # an object merged in between a gapped file's functions also has its .data/.bss placed from the merged object
    plan, rodata_at = merge_gapped(plan, rodata_at + data_at, gapped)
    data_at = []
    # tools/link_pal.py places the same objects at the Director's Cut addresses
    (OUT / "plan.json").write_text(json.dumps({
        "text": [(a, o.relative_to(ROOT).as_posix()) for a, o in sorted(plan)],
        "sections": [(a, o.relative_to(ROOT).as_posix(), s) for a, o, s in rodata_at]}))

    # linker script: text sections generated, everything else from the hand-written layout
    base = (ROOT / "ld/ntsc-u.ld").read_text()
    # one output section filled by a single wildcard, with the chunks and C objects given to ld in address order on
    # the command line: ld matches every literal `file(.text)` line against every input file, which made the link
    # quadratic in the number of pieces. The pieces tile the segment exactly, so placing them back to back puts each
    # at its vram; a size slip anywhere shifts everything after it and fails the byte comparison below.
    plan.sort()
    start = plan[0][0]
    sections = f"    .text_main {start:#x} : SUBALIGN(1) {{ *(EXCLUDE_FILE(*/asmobj/*) .text) }}\n"
    pat = re.compile(r"    \. = 0x100000;\n    \.text_main\s*:[^\n]*\n")
    if not pat.search(base):
        sys.exit("ld/ntsc-u.ld: .text_main block not found")
    script = pat.sub(lambda m: sections, base)
    # string literals: tools/check_data.py compared them with the original and knows where they are
    import check_data
    defsyms += [f"--defsym={n}={a:#x}" for n, a in check_data.placed("ntsc-u").items()]
    jt = "".join(f"    .jt_{n:04d} {addr:#x} (NOLOAD) : {{ {obj.relative_to(ROOT).as_posix()}({sec}) }}\n"
                 for n, (addr, obj, sec) in enumerate(rodata_at))
    jt += "".join(f"    .dt_{n:04d} {addr:#x} (NOLOAD) : {{ {obj.relative_to(ROOT).as_posix()}({sec}) }}\n"
                  for n, (addr, obj, sec) in enumerate(data_at))
    script = script.replace("/DISCARD/ : {", jt + "    /DISCARD/ : {", 1)
    script = script.replace("/DISCARD/ : {", "/DISCARD/ : { *(.debug*) *(.line) *(.mwcats*) *(.rel.dyn) *(.rel.text) *(.symtab)", 1) \
        if "*(.debug*)" not in script else script
    (OUT / "link.ld").write_text(script)

    # real names (tools/apply_names.py --code): matched C defines the real name and the asm still calls func_XXXXXXXX,
    # while C calls functions and uses data still in asm by their real names; each pair becomes one alias
    sys.path.insert(0, str(ROOT / "tools"))
    import apply_names
    aliases = []
    if (ROOT / "config/ntsc-u/symbol_names.txt").exists():
        for addr, (old, new) in sorted(apply_names.code_names().items()):
            if addr in static_helpers:
                continue  # a static helper inside a caller's file has no global symbol to alias
            src = src_of.get(old) or multi_src.get(addr)
            # text2 is assembled whole, with its func_XXXXXXXX labels
            if old.startswith("func_") and src and addr < 0x3B09F8 and old not in src.read_text():
                aliases.append(f"{old} = {new};")
            else:
                aliases.append(f"{new} = {old};")
    # a static helper may still be called from outside its file (asm by its func_XXXXXXXX name, matched C of the
    # same original file by its real name): it has no global symbol, so give both names its address; the final
    # byte comparison checks every such call
    real_name = {a: new for a, (old, new) in apply_names.code_names().items()}
    for addr in sorted(static_helpers):
        aliases.append("func_%08X = 0x%08X;" % (addr, addr))
        if addr in real_name:
            aliases.append("%s = 0x%08X;" % (real_name[addr], addr))
    # libgcc helpers the compiler calls implicitly, at the game's own copies (identified by their code)
    for name, addr in (("__muldi3", 0x2BF9E8), ("__floatdisf", 0x2BF2A0)):
        if real_name.get(addr) != name:
            aliases.append("%s = func_%08X;" % (name, addr))
    (OUT / "aliases.ld").write_text("\n".join(aliases) + "\n")
    script = script.replace("SECTIONS", "INCLUDE " + (OUT / "aliases.ld").as_posix() + "\nSECTIONS", 1)
    (OUT / "link.ld").write_text(script)

    elf, binf = OUT / "main.elf", OUT / "main.bin"
    run([f"{BIN}-ld", "-EL",
         # the pieces first, in address order: input order decides the order inside .text_main, and the script's
         # jump-table lines would otherwise pull their objects in ahead of it (same relative spelling as there, or
         # ld loads those objects twice)
         *(obj.relative_to(ROOT).as_posix() for _, obj in plan),
         "-T", OUT / "link.ld",
         "-T", ROOT / "config/ntsc-u/undefined_syms_auto.txt",
         "-T", ROOT / "config/ntsc-u/manual_syms.txt",
         "-T", ROOT / "config/ntsc-u/undefined_funcs_auto.txt", *defsyms,
         # the NOLOAD jump-table copies overlap .rodata_all on purpose; code overlaps are checked below instead
         *(["--no-check-sections"] if rodata_at or data_at else []), "-o", elf])
    if rodata_at or data_at:
        r = subprocess.run([f"{BIN}-objdump", "-h", elf], capture_output=True, text=True)
        spans = sorted((int(m.group(2), 16), int(m.group(2), 16) + int(m.group(1), 16), m.group(0).split()[1])
                       for m in re.finditer(r"^\s*\d+ (?:\.t_\d+|\.text\S*)\s+([0-9a-f]+)\s+([0-9a-f]+)", r.stdout, re.M))
        for (a0, e0, n0), (a1, _, n1) in zip(spans, spans[1:]):
            if e0 > a1:
                sys.exit(f"section {n0} [{a0:#x},{e0:#x}) overlaps {n1} at {a1:#x}")
    run([f"{BIN}-objcopy", "-O", "binary", "--gap-fill", "0", "-R", ".bss_all", elf, binf])

    built = binf.read_bytes()
    orig = ROM.read_bytes()[LOAD_OFF:LOAD_OFF + LOAD_SIZE]
    n = len(matched) + n_text2
    if built == orig:
        print(f"OK: linked segment is byte-identical to the original ({n} functions from C, rest from asm)")
        return 0
    d = next((i for i in range(min(len(built), len(orig))) if built[i] != orig[i]), min(len(built), len(orig)))
    print(f"MISMATCH: sizes {len(built):#x}/{len(orig):#x}, first difference at vram {LOAD_VRAM + d:#x}")
    return 1


if __name__ == "__main__":
    sys.exit(main())
