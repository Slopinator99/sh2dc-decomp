#!/usr/bin/env python3
"""Assets that lie inside the executable: extracted from the user's own file, never written into the source.

Two kinds:
- what config/extracted_data.txt lists: fonts, textures, filter tables;
- VU programs, which need no list: each is a DMA packet (length in its first word) of VIF codes with MPG uploads, and a
  packet only counts when its codes end exactly where its length says.

tools/check_data.py counts these bytes as "extracted", apart from the source, and stops when one overlaps data that
comes from source. The pieces are written to build/<version>/assets/.
"""
import re
import struct
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
VRAM = 0x100000
LIST = ROOT / "config/extracted_data.txt"
# VIF codes that carry no data in these packets
PLAIN = {0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x06, 0x07, 0x10, 0x11, 0x13, 0x14, 0x15, 0x17}


def packet(rom, o):
    """end offset of the VU program packet at this offset, or None"""
    word = lambda p: struct.unpack_from("<I", rom, p)[0]
    tag = word(o)
    if tag >> 28 not in (1, 2, 3, 5, 6, 7) or tag & 0x0FFF0000 or not tag & 0xFFFF:
        return None
    end = o + (tag & 0xFFFF) * 16 + 16
    if end > len(rom):
        return None
    p, programs = o + 8, 0
    while p < end:
        v = word(p)
        code, n = v >> 24 & 0x7F, (v >> 16 & 0xFF) or 256
        if code == 0x4A:  # MPG: n instructions of 8 bytes
            programs += 1
            p += 4 + 8 * n
        elif code in PLAIN:
            p += 4
        elif code == 0x20:  # STMASK
            p += 8
        elif code in (0x30, 0x31):  # STROW, STCOL
            p += 20
        elif code >= 0x60:  # UNPACK
            bits = 16 if code & 15 == 15 else ((code >> 2 & 3) + 1) * (32, 16, 8, 0)[code & 3]
            if not bits:
                return None
            p += 4 + (n * bits // 8 + 3 & ~3)
        else:
            return None
    return end if p == end and programs else None


def programs(rom, lo, hi):
    """(start, end) of every VU program packet between two addresses"""
    o, out = (lo - VRAM + 15) & ~15, []
    while o < hi - VRAM - 16:
        if end := packet(rom, o):
            out.append((VRAM + o, VRAM + end))
            o = end
        else:
            o += 16
    return out


def listed(check):
    """(name, start, end) of every line of the list in this version; `check` is a check_data.Check"""
    def place(t):
        m = re.fullmatch(r"(\*?)(D_[0-9A-F]{8})(?:([+-])(0x[0-9A-Fa-f]+))?", t)
        a = check.address(m[2])
        if m[1]:
            a = check.word(a)
        return a + int((m[3] or "+") + m[4], 16) if m[4] else a

    for line in LIST.read_text().splitlines():
        if not line.strip() or line[0] == "#":
            continue
        name, start, end = line.split()[:3]
        a = place(start)
        if end[:2] == "0x":
            e = a + int(end, 16)
        else:  # up to another object: the zeros in front of that one are not part of the asset
            e = place(end)
            while e > a and not check.rom[e - 1 - VRAM]:
                e -= 1
        if not VRAM <= a < e <= VRAM + len(check.rom):
            raise SystemExit(f"{check.version}: {name} is not placed ({a:#x} to {e:#x})")
        yield name, a, e


def extract(check, lo, hi):
    """writes the assets of this version; returns (name, start, end) of each"""
    out = [*listed(check), *((f"vu_{a:08X}", a, e) for a, e in programs(check.rom, lo, hi))]
    d = ROOT / f"build/{check.version}/assets"
    d.mkdir(parents=True, exist_ok=True)
    for name, a, e in out:
        p, b = d / f"{name}.bin", check.rom[a - VRAM:e - VRAM]
        if not p.exists() or p.read_bytes() != b:
            p.write_bytes(b)
    return out
