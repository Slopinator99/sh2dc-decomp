# Progress

Target: NTSC-U (`SLUS_202.28`). Second build: PAL Director's Cut (`SLES_511.56`, `make pal`).

## Status

- [x] Confirm toolchain against the existing PS2 Silent Hill decomp (read-only; see below)
- [x] Extract NTSC-U executable, record SHA1 in `config/versions.yaml`
- [x] Extract PAL DC executable, record serial and SHA1
- [x] Generate splat config and asm (second pass: code/data split; 5434 function labels in `asm/ntsc-u/text.s`)
- [ ] First matched function
- [x] (confirmed in the files on 2027-01-02, see the end of this page) Check whether NTSC-U contains the *Born From a Wish* scenario

## Version differences

*(Record findings here: functions, data and assets that differ between NTSC-U and PAL DC.)*

- Both executables are static MIPS (EE) ELFs, type EXEC, entry 0x100008, one main LOAD segment at 0x100000 plus ~58 zero-filesz (BSS-like) segments. No overlay loading seen in the headers.
- File sizes: NTSC-U 3147928, PAL DC 3150616. Main segment filesz 0x2ff600 vs 0x300080; memsz 0x1e25480 vs 0x1e25f80.
- Neither executable contains the strings Born/Wish/Maria/BFAW. The executable alone does not answer the Born From a Wish question; check the disc file tables (IOP, DATA, GX, GY, GZ).

## Matched functions

0

## Disc file table scan (both discs)

- Identical file sets: SYSTEM.CNF, the executable, `IOP/` (MODULES, SOUND), `GX/` (23 files), `GY/` (17), `GZ/` (20) and `DATA/` (SOUND, PIC, MENU, ETC, MOVIE, MOVIE2, CHR, CHR2, BG, BG2, DEMO, DEMO2 as `.MGF`, plus a 256 MiB `DUMMY.DMY` padding file).
- No file name mentions Born From a Wish. Content lives inside the `.MGF` archives, which have not been opened.
- Size differences, NTSC-U vs PAL: only PIC.MGF (+0 .. 152358912 vs 152627200), MOVIE.MGF (1675075584 vs 1617174528), GX/TWW.BIN, GX/XMY.BIN, GZ/EMR, ERC, ESU, and the executable. All other files have equal sizes.
- Both discs have the `*2.MGF` archives (BG2, CHR2, DEMO2, MOVIE2) with identical sizes, so they are not what distinguishes the versions.
- Next: parse the MGF archive headers to list their entries and look for the BFAW (Maria) scenario data.

## MGF / executable string inspection

- The `DATA/*.MGF` files have no self-describing header (no magic or file table in the first bytes). They look like raw concatenations indexed from tables in the executable, which stores asset paths like `data/chr/mar/hhh_mar.mdl`.
- First MiB of each MGF is byte-identical between the two discs, except `PIC.MGF` and `ETC.MGF` (which differ). `MENU`, `SOUND`, `MOVIE`, `MOVIE2`, `CHR`, `CHR2`, `BG`, `BG2`, `DEMO`, `DEMO2` match in the head.
- The two executables share about 43% of aligned 64-byte blocks (offsets shift, so this undercounts similarity). String counts for `stage`, `map`, `maria`, `scenario`, `ending` are identical in both.
- The asset-path strings matching `scen|mar_|bfw|wish|ep_|extra` are the same 138 in both executables. They cover Maria's model, animations and ending cutscenes (`end_maria`, `mar_dead`, `bp_mar*`), which belong to the main game, not specifically to Born From a Wish.
- Conclusion so far: no evidence either way. Nothing distinguishes the two versions on this point. Resolving it needs either the executable's asset index tables parsed against the MGF files, or checking the game running in an emulator (the Born From a Wish option appears in the extra menu after finishing the game).

## Toolchain (confirmed from upstream's public SH2 Makefile, 2026-10-24)

- Compiler/linker: Metrowerks `mwccps2` / `mwldps2` 2.4 build 001213 (`mwcps2-2.4-001213.tar.gz` from decompme/compilers), run on Linux through `wibo` 1.0.1.
- Compiler flags: `-O2,p -sym=on,elf -sdatathreshold 0 -str readonly -d DEBUG -enum min -cwd source`.
- Assembler: `binutils-mips-ps2-decompals` v0.10; flags `-EL -march=r5900 -mabi=eabi -G=0`.
- Linker overlay group: `-overlaygroup main,0x1F01E00`; upstream lists overlays aee aew aex aey aot ast awx awy fst obs toi twe xxx, which are the `GX/*.BIN` files on the disc (so the answer to "does the ELF load overlays" is yes; the overlay BINs are not yet extracted or split here).
- BSS alignment 8.
- `tools/setup-toolchain.sh` downloads wibo, the compiler and binutils (downloaded OK; **not yet executed/tested**, see status).

## Splat first pass

- `config/ntsc-u.yaml`, run with `.venv/Scripts/python -m splat split config/ntsc-u.yaml` (Windows venv, splat64 0.50.1, spimdisasm 1.42.4).
- Output: `asm/ntsc-u/text_all.s` (46 MB; git-ignored, as it is a full dump of original code) and a linker script in `build/ntsc-u/`.
- Limitations: the whole main segment (0x100000..0x3FF600) is disassembled as code, so data/rodata appear as garbage instructions. Next: find the .text/.data boundary, then function boundaries (symbols are stripped).

## Toolchain test (2026-10-24, WSL Ubuntu 22.04)

- `wibo` + `mwccps2.exe -help`: works (Version 2.4 Engineering Build 0017). Trivial C file compiles to an object with the project flags (needs `MWCIncludes` set for real builds, as upstream does).
- **Problem:** the downloaded `binutils-mips-ps2-decompals` v0.10 binaries need glibc 2.38 (`GLIBC_2.38 not found`); Ubuntu 22.04 has 2.35. So `as`, `objcopy`, `objdump` do not run yet. Fix options: use an Ubuntu 24.04 WSL distro, or find an older binutils build.
- Note: tools are in `tools/mwcps2/` here (upstream uses `tools/mwcps2/2.4/`).
- SHA1: wibo 7c1ef714..., mwccps2.exe 834ed647..., mwldps2.exe 6e0f6132..., asm_r5900_elf.exe 53ffec76...

## Build environment fixed (2026-10-24)

- Added WSL distro `Ubuntu-24.04` (glibc 2.39). Use it for builds: `wsl -d Ubuntu-24.04 -u root`. Installed there: make 4.3, Python 3.12, python3-venv, pip, git, wget.
- Verified in that distro: the binutils (objdump 2.40-based, `as` for `-EL -march=r5900 -mabi=eabi`) assemble and disassemble correctly; `mwccps2` compiled `int add(int,int)` to `addu v0,a0,a1; jr ra; nop`.
- Ubuntu-22.04 stays as is; its glibc is too old for the downloaded binutils.
- Docker is not used; WSL (Ubuntu 24.04) is the build environment.

## Born From a Wish

- 2026-10-25: user states that both versions (NTSC-U v2.01 and PAL Director's Cut) contain Born From a Wish. Taken as given then; confirmed in the files on 2027-01-02 (end of this page).

## Code/data split (2026-10-25)

- Code: vram `0x100000`..`0x2c1e30` (rom `0x800`..`0x1c2630`); last `jr ra` at `0x2c1e28`. Found by scanning for valid R5900 instructions and `jr ra` density; 100% of words decode as valid up to ~`0x2b0000`, then it falls off.
- Everything after is `data` for now (`asm/ntsc-u/data/data.data.s`). Splat hints a jump table at vram `0x3bd800` (rom `0x2be000`), so rodata may start near there; strings are mostly at vram >= `0x3e0000`. Not split yet.
- Open: a code-like cluster near vram `0x3b0a14` (30 `jr ra` words in ~64 KB); could be a second code island or table data. Needs a look.
- Output dirs `asm/ntsc-u/` and `build/` are git-ignored (full original-code dump).

## Overlays (in progress)

- `tools/extract_disc_files.py` extracts directories like `GX GY GZ` from a disc zip/iso. Intended output: `rom/<version>/disc/{GX,GY,GZ}/*.BIN`.
- Done 2026-10-25: extracted `GX`, `GY`, `GZ` (60 files each, ~639 KB) from both discs into `rom/ntsc-u/disc/` and `rom/pal-dc/disc/` (git-ignored). The disc zips now live in the folder above the project (`..\*.zip`, also git-ignored).
- All 60 files start with magic `MWo3` (Metrowerks overlay format). Header word 2 is the load address (`0x1f25480` for GX/aee, right after the main executable's bss), word 0x20 holds the name (`gx_aee`). Between NTSC-U and PAL only 3 of 60 are byte-identical, but sizes match for the first files checked; the rest differ in content.
- Next: parse the MWo3 header fully, then write splat configs per overlay.

## Makefile (2026-10-25)

- `Makefile` now has `setup` (download tools), `split` (run splat in a Linux venv `.venv-linux`), `test-cc`, `clean`. **Not tested:** WSL failed to start (`HCS/ERROR_NO_SYSTEM_RESOURCES`) with ~16 GB RAM free; the Makefile has not been run.
- Load addresses across all 60: 57 overlays at `0x1f25480`, 3 at `0x1e08700` (probably the small `xxx`/`yyy`/`zzz` sentinel files; not checked).

## Overlay format and splat configs (2026-10-25)

MWo3 overlay layout (all 60 NTSC-U files satisfy the size checks in `tools/gen_overlay_configs.py`):

| offset | meaning |
|---|---|
| 0x00 | magic `MWo3` |
| 0x04 | id (unknown meaning; e.g. 8, 7, 6, 0x1f, 0xd) |
| 0x08 | load address; the whole file, header included, is loaded here |
| 0x0c / 0x10 / 0x14 | text size / data size / bss size (bss is not stored in the file) |
| 0x18, 0x1c | end address = load address + file size |
| 0x20 | name, e.g. `gx_aee` |
| 0x40 | text, then data. File size = 0x40 + text + data |

- Text vram = load address + 0x40. Evidence: 208 `jal` targets in the overlays land on function prologues (`addiu sp,sp,-N`) with that offset, 0 with text at the load address.
- 57 overlays load at `0x1f25480`, so they replace each other in one overlay slot (a single overlay group). The three `*xxx/yyy/zzz` files load at `0x1e08700` (0xc0 text, 0x100 data each).
- `tools/gen_overlay_configs.py` writes `config/ntsc-u/overlays/<name>.yaml` for each; `make overlays` splits them all. First run: 60/60 split with no errors, 718 function labels total in `asm/ntsc-u/overlays/` (git-ignored).
- Limits: only `text` and `data` are split (no rodata/bss carve-out); calls into the main executable show up as undefined symbols until main symbols are named. PAL overlays (`rom/pal-dc/disc`) have no configs yet.

## Main executable section map (2026-10-26)

`config/ntsc-u.yaml` now splits the main segment (vram, from analysis; the ELF has no section names or symbols):

| range (vram) | type | evidence |
|---|---|---|
| 0x100000..0x2c1e30 | text | valid R5900 decode, `jr ra` density; last `jr ra` at 0x2c1e28. 5434 function labels |
| 0x2c1e30..0x3b09f8 | data | |
| 0x3b09f8..0x3b1f40 | text2 | small code island inside the data: real prologues, 30 `jr ra`; 14 function labels |
| 0x3b1f40..0x3bd800 | data2 | |
| 0x3bd800..0x3ff4f0 | rodata | jump tables begin at 0x3bd800 after zeros; splat reports func_001002D0 uses jtbl_003BD800. Strings from ~0x3c1f00 (12,633 recognised, e.g. "ClusterAnimeSet: illegal data") |
| 0x3ff4f0..0x3ff600 | sdata | **hypothesis**: ELF .reginfo gp = 0x4074f0, gp-0x8000 = 0x3ff4f0 |
| 0x3ff600..0x1f25480 | bss | not in file; 0x1b25e80 bytes, ends where the overlay slot begins |

- Still unverified: exact data/rodata edges beyond the evidence above, and whether sdata/sdata2/sbss exist as separate sections.
- Generated asm is in `asm/ntsc-u/` (git-ignored). Strings and jump tables give good anchors for naming functions.

## Makefile verified on Linux (2026-10-29)

WSL started after a restart. In `Ubuntu-24.04`: `make test-cc` (compiles `int add` through wibo/mwccps2, disassembles with the PS2 binutils), `make split` (creates `.venv-linux`, installs requirements, regenerates the main asm: 5434 + 14 function labels) and `make overlays` (60/60) all work. `.venv-linux/` is now git-ignored.

## First matched function (2026-10-29)

- `func_00109020` (vram 0x109020, 8 bytes, an empty `void f(void)` stub: `jr ra; nop`) builds byte-identical
  with the project flags. Source: `src/main/func_00109020.c`.
- New Makefile targets: `make build` (compile `src/main/*.c` through wibo + mwccps2) and `make diff`
  (`tools/check_match.py` compares each object's `.text` against the bytes of `rom/ntsc-u/SLUS_202.28`;
  the vram comes from the `func_<addr>` name). Run in Ubuntu 24.04 WSL.
- Limits: `check_match.py` compares `.text` only (no relocations, data or symbols yet), and assumes one function
  per file. Several other empty stubs exist (func_00115A40, 00115A50, 00115BD0, 00115BE0, ...).
- Next: a function with arguments/branches, which will need `include/` headers and `asm` handling for the
  rest of the code (`INCLUDE_ASM` or a link step).

## Two real functions matched (2026-10-29)

- `func_001075C0` (`*flags |= mask`, 20 bytes) and `func_001075E0` (`*flags &= ~mask`, 24 bytes) match byte-identical
  via `make diff`. Parameter names and the `unsigned int` type are guesses; the bytes don't distinguish them from `int`.
- Found by scanning `asm/ntsc-u/text.s` for branchless, call-free functions of 3-6 instructions (335 candidates).
- `paddub $v0,$zero,$zero` in the asm is how this compiler/assembler writes `return 0`/move-zero; a 3-instruction
  function with it is a candidate for `int f(void) { return 0; }` (not tried yet).

## Batch of 26 small functions (2026-10-29)

- 26 more tiny leaf functions in `src/main/` match byte-identical (29 total with the earlier three, all `MATCH` under `make diff`):
  field getters/setters, return-0/return-1 stubs, and a family at 0x145ED0-0x146110 that sets/clears/tests bits in
  a flags word reached through a pointer at offset 0x20 of the argument (flags at +0x170, and +0x4).
- `include/common.h` has raw offset-access macros (`S32(p, off)`, `U16`, `PTR`, ...) because the struct layouts are
  unknown. Replace them with real structs as layouts become clear.
- Docker is dropped; WSL (Ubuntu 24.04) is the build environment.
- Not tried yet: functions with float/VU0 ops (0x145540, 0x1340A0), 128-bit `lq`/`sq` ones (0x12A1E0), and
  everything with calls or branches, which need a way to link against the remaining asm.

## Calls and relocations (2026-10-29)

- `tools/check_match.py` now masks relocated fields (jal/HI16/LO16/GPREL16) in the byte compare AND verifies each
  relocation separately: the symbol name `func_XXXXXXXX`/`D_XXXXXXXX` must equal the address the original instruction
  encodes. Negative test: pointing a call at `func_00112480` instead of `func_00112470` reports DIFF.
- 23 more functions match (52 total): call wrappers (`func_0011FF80(a0, 1); return 0;`), "register callback" wrappers
  (`func_00120270(a0, func_XXXXXXXX)`, 15 of them), a global-arg call (`func_00109030(D_003FF780)`) and call chains.
- Callee signatures are guesses (`int`/`void *` args); only the call targets and register setup are verified.

## Branches, loops, linked lists (2026-10-29)

- 12 more match (64 total): bit set/clear by flag (`func_0011FF80` and four siblings), a head-insert/remove/pop
  doubly linked list on `D_00406594`/`D_00406590` (`func_0011E690`, `func_0011E6D0`, `func_0011E570`), a 41-element
  clear loop at stride 0xF0 (`func_00104A60`), two list walks (`func_00104AA0/AF0`) and `func_00113180`.
- Lessons about the compiler:
  - Raw offset macros (`S32(p, off)`) can produce different code from struct field access: address CSE (`addiu a1,a0,0x1d8`)
    and operand order (`addu v1,a0,v1` vs `addu v1,v1,a0`). Real struct typedefs matched where macros didn't.
  - An odd register choice (value in `$v0`) was a hint the function returns that value: `func_0011E570` pops the list
    head and returns it.
  - `func_00113180` needed `int v = o->a;` with the compare cast to `(unsigned char)` to get the explicit `andi 0xFF`.
- The structs (`Node` with prev at +0x1D8 and next at +0x1DC, `Link`, `Entry` of size 0xF0 with a flag at +0xE4) are local to
  each file for now; unify them in `include/` once more users show what the real type is.

## Global-variable functions (2026-10-29)

- 71 functions match (`make diff`, all `MATCH`). New this round: array push/toggle on `D_004C1000..1008`, `D_004C1490` stack,
  `D_004C128E` flag store, a zeroing loop (`func_0013D2E0`), an 11-global reset (`func_00134BE0`) and two small getters.
- `func_001453B0` (`t == 8 || t == 9`) only matched written as if/else assigning `r`; `return t == 8 || t == 9;` compiles
  to a range check.
- Near-misses, kept in `src/nonmatching/` (outside the build): `func_00135880` and `func_001358D0` (push onto a
  per-index queue; original reuses one byte offset in `$a2` for two separate globals, `D_004C59B0` count and
  `D_004C59B4` items; every form tried differs only in register allocation).

## Link step (2026-10-29)

- `make link` (`tools/link.py`) now builds the whole main LOAD segment from splat's asm plus every matched C function and
  compares it with `SLUS_202.28`: **byte-identical with 71 functions from C** (0x2ff600 bytes). A deliberately wrong function
  gives `MISMATCH ... first difference at vram 0x1075c4`.
- How it works: each matched function is cut out of `asm/ntsc-u/text.s`, the remaining asm is assembled in chunks, and a
  generated linker script places every chunk and C object at its exact vram. `ld/ntsc-u.ld` is hand-written (data at
  0x2c1e30, text2 at 0x3b09f8, data2 0x3b1f40, rodata 0x3bd800, sdata 0x3ff4f0, bss 0x3ff600) because splat's own
  script puts all text first and cannot express the code island inside .data. The `undefined_*_auto.txt` files supply
  hardware/out-of-range addresses.
- Two bugs found on the way:
  - splat decoded some binary data as Shift-JIS strings and wrote them as UTF-8, so the assembler emitted extra bytes
    (rodata 0x41f44 instead of 0x41cf0). Fixed with `string_encoding: ASCII` and `data_string_encoding: ASCII` in
    `config/ntsc-u.yaml`. With these, `asm/ntsc-u` must be regenerated (`make split`).
  - `.word D_xxxxxxxx` entries in rodata are real pointers into bss/rodata, so bss and sdata must sit at their true
    addresses for the link to match.
- Limits: only functions without jump-table or alternate-entry labels can be swapped in; data/rodata still come from asm,
  so C-defined data is not supported yet; overlays have no link step; PAL has no config.

## Progress report (2026-10-29)

- `make report` (`tools/progress.py`) writes `docs/progress-report.md`: matched vs total functions and bytes, a size-class
  table, a 64 KB address-range table and the smallest unmatched functions. "Matched" means `src/main/func_*.c` exists;
  `make link` is what proves that set is byte-identical, so run it first.
- First numbers: 71 / 5,448 functions (1.3%) but only 0xa28 of 0x1bbb00 code bytes (0.1%). All matches are
  under 256 bytes; 1,740 functions are over 256 bytes and none are matched. Counting functions flatters the progress; bytes
  are the honest measure.

## Gauges (2026-10-29)

- `make report` also writes percentage gauges as SVG to `docs/progress/` (main functions, main code bytes, overlay
  functions) plus a shields.io endpoint JSON next to each. The README and `docs/progress-report.md` embed them.
- Current values: main functions 1.30%, main code bytes 0.14%, overlays 0.00%. The percentages are of the whole
  executable's code, so they only reach 100% when every function matches; data is not measured yet.

## Stubs (2026-10-29)

- 104 more functions generated from the asm by pattern, all matching: 80 empty (`void f(void) {}`), 17 `return 0`,
  7 `return 1`. 175 matched in total; `make link` is byte-identical with them.
- Link fix: mwcc objects carry 16-byte `.text` alignment, so a function at an 8-aligned address (e.g. 0x298738) was padded
  to 0x298740 and overlapped the next piece. `tools/link.py` now emits `SUBALIGN(1)` for every placed object.
- These stubs only prove that the bytes match; many are probably callbacks, debug hooks or removed features and
  will get real names and prototypes once their callers are decompiled.

## Batch of 42 small functions (2026-10-29)

- 42 more match (217 total, `make link` byte-identical): global getters/setters and and-masks on `D_003FF800..F814`, float getters
  through `D_003FF780`, field clears, a 5-field init, array lookups (`D_004C1490`, `D_0064FDB8/FDC0`), a 64-bit constant
  (`func_001315F0` returns `long long`), a queue toggle (`func_00127330`), and a list push (`func_0011E5A0`).
- Register-allocation tricks that mattered:
  - `func_0011EAD0` (copy 4 floats): the original's loads land in `$f3,$f2,$f1,$f0`; declaring the locals in reverse
    order (`float w, z, y, x;`) reproduces that.
  - `func_0012AAD0`: written as separate statements (`v = 0x30; v += ...; v = (v + 0xF) & ~0xF;`) so the constant
    loads in the original's order. Folding it into one expression did not match.
  - `func_00127A80`: indexing through an `int *` (`p + q[4 + i]`) matched; byte-offset macros folded the 0x10 into the
    pointer first.

## Batch of 37 more functions (2026-10-29)

- 254 matched (`make link` byte-identical). New: float setters (`func_00145510/00145540/00145560`), flag-pair updaters on the
  object at `+0x20`, small global writers, byte-packing, a `(a ? 2 : 1)` select (`movz`), and the byte-triple initialisers.
- `(a * 60) / 60` (`func_00146B90`) is *not* folded by this compiler and matches as written.
- Parked in `src/nonmatching/`: `func_00175770` (LCG; the original masks with `dsll32`/`dsrl32` and is 0x30 bytes, every form
  tried is longer) and `func_00185CC0` (only the operand order of the element address differs, `index*8 + base`).
- Struct field access can change operand order where byte-offset macros cannot: `p->data[i + 0x10]` matched
  `func_00185810` where `U8(i + (char *)PTR(p, 0x24), 0x10)` did not.

## Batch of 8 mid-size functions (2026-10-29)

- 262 matched (`make link` byte-identical). New: a 15-short reset (`func_001839C0`), two float copies (`func_0018B830`, `func_0018D9A0`,
  identical bodies at different addresses), an init table (`func_0017AB00`), a four-array float push (`func_0014AE00`, four
  separate extern arrays indexed by `n * 4`), a colour scale (`func_00152B80`) and a combined flag update (`func_00146090`).
- `func_00120FB0` only matched with one reused temporary (`float t; t = ...; store; store; t = ...`). With one local per
  component the compiler hoists all three loads to the top.

## Generated simple functions (2026-10-29)

- `tools/gen_simple.py` writes C for unmatched functions whose asm is a trivial shape: global getter/setter (int, char,
  short, float), address-of (`lui/addiu`), field getter, field setters (including zeroing several fields or globals in order).
  All 125 candidates it produced matched on the first try (387 total, `make link` byte-identical), which shows the
  getter/setter shapes are fully determined by the asm.
- The generator only proposes; `make diff` decides. Rerun after each new batch of manual matches, since it skips names
  that already have a source file.

## Generator extended (2026-10-29)

- `tools/gen_simple.py` now also handles: instruction-in-delay-slot forms, `return N`, identity (`paddub $v0,$a0,$zero`),
  `(a + 0x800) << 4`, field-to-field copy, getters through a pointer field, and "clear field, return 1". 30 more candidates,
  17 matched (404 total, `make link` byte-identical).
- The 13 that did not match are all in 0x1EA000-0x2BC000 and mostly in 0x2A9000+ (`lui $v0; jr $ra; addiu $v0` with the
  `addiu` in the delay slot, a different instruction schedule than mwcc emits). That region looks like precompiled SDK/library code, likely
  built with a different compiler or flags, so matching it with mwcc may not be possible; it probably belongs in
  assembly or its own segment. The `syscall` stubs at 0x2A8C00-0x2A8D10 are in the same area.

## Call wrappers (2026-10-29)

- `tools/gen_simple.py` also recognises argument-less call chains (`addiu sp,-0x10; sq ra; jal X; nop; ...; lq ra; jr ra`).
  149 of them matched on the first try (553 total, `make link` byte-identical). Many are one-line forwarders such as the
  `func_00114100..` family that call `func_00203740..` and the `func_001183F0..` family that call the same targets, which
  looks like two copies of a table of per-type handlers.
- The 13 SDK-style candidates that cannot match are now parked in `src/nonmatching/` so the generator stops proposing them.

## Calls with arguments (2026-10-29)

`tools/gen_simple.py` now has a small symbolic evaluator (`gen_call`) for 0x10-frame functions made of argument setup (constants, copies, address-of, global loads, float in f12) plus `jal F; nop` calls and an optional returned value. 144 candidates, 140 matched, 4 parked in `src/nonmatching/`. Total 693 / 5448 functions (12.7%), 1.1% of code bytes; `make link` byte-identical.


## Saved-register wrappers (2026-10-29)

gen_call also handles the 0x20 frame with $s0 (parameter or call result kept across calls, assigned to a local) and lui $at; lw $aN argument loads: 26 more matches, 2 parked. 719 / 5448 functions, link byte-identical.


## Hand-written branch functions (2026-10-29)

9 small if/else functions matched by hand (global compare/return, clamp, (x+3)/4, conditional call). func_001D0BF0 (range check 0x50..0xB0) parked: the compiler's branch layout differs from both if forms tried.


## Batch 2026-10-29 (3)

Generator accepts the 0x20 frame with ra at 0x10 and s0 at 0; 12 more branch/loop functions written by hand. 8 near-misses parked in src/nonmatching/ (float dot/distance, loops, a compare chain).


Added tools/diff_func.py (side-by-side original vs compiled disassembly for one function). Generator now passes t0..t3 as arguments 5-8. 805 / 5448.


## Hand batch 2 (2026-10-29)

Lessons: a 64-bit store to a global that the original does via lui/addiu/sd needs `*(long *)D` with D an extern char array; pointer-to-pointer field accesses (p->0x20 used before and after a call) only avoid the CSE'd address register when written with real structs; `D ? 2 : 0` needs the `D == 0 ? 0 : 2` form for movn. Parked: func_001CAB40/ABB0 (slti register), func_00126F40, func_001BAB10 (original avoids mula/msub).


Indirect calls through address constants (lui/addiu/jalr) compile from `((T (*)(...))func_X)(args)`; loads of globals used as arguments go through locals to pin evaluation order. Generator handles it: 21 more, all matched. 880 / 5448.


## Batch: six more by hand (886 total)

- func_00191760: a loop that rewrites `\` to `/` only matches when `i` is declared as the second parameter (the original reuses `a1`) and the char is read into a `char c` inside the loop condition (gives the `dsll32/dsra32` sign-extend).
- Parked: func_0013FD10 (original sets `a0` before loading `a1`, same ordering problem as func_00188D20), func_001CAF60 (`slti` result lands in `$v1` instead of `$at`, same as func_001CAB40).

## Batch: mid-size by hand (890 total)

- func_00186EC0: a table lookup with `(b >> 1) * 4` only matches with `b` unsigned and the table as a `char` array read through `*(short *)`; with a `short` array the compiler folds the shift into an `and -2`.
- func_001CEBA0: float compares written as `!(*p < lim)` and `*p <= lim` match.
- Parked: func_001AC4A0 (original loads the array element before the address constants), func_0017C200 (original copies `a1` to `a2` first for no visible reason), func_00181510 (mul operand register swap), func_00117F10 (branch layout of a two-case compare).
- WSL can fail to start with `ERROR_NO_SYSTEM_RESOURCES` when the host is short of memory; retrying after a short wait fixed it.

## Batch: 52-60 instruction functions (891 total)

- func_0011EBE0 matched once the object was a typed struct: with byte-offset macros the compiler keeps `a0+0x280` in a saved register.
- Parked (all compile to the right instructions, only register choice or argument order differs): func_00128490 and func_001C77B0 (original loads the integer argument before the address constant), func_00121280 (original reuses `a1` for a temporary), func_001912C0 (original puts the output pointer in `s5`, the object in `s0`).

## Argument-order finding (892 total)

- func_001C77B0 matched. In `f(1, D_xxx)` the compiler emits the address constant (`lui/addiu a1`) before the constant argument `a0 = 1`, but the original has `a0` first. Copying the address into a local pointer right before the call (`char *s = D_003C3DF0; f(1, s);`) restores the original order.
- A string literal in the same position also gives the original order, which suggests the original passes a string here. A literal cannot be used in the matching build yet: the linker would place it in the object's own `.rodata`, and `check_match.py` does not check literal contents.
- The trick does not help when the first argument is a register copy (func_00128490, func_00188D20): there the original still moves `a0` before the address constants.

## Two table-search functions (894 total)

- func_001B7F50: a table with a 16-byte stride that the original addresses as four separate symbols (`D_002E3180/84/88/8C`) matches when each field is its own `extern int[]` and the byte offset is `i << 4` shared in a local, with the result kept in `r` and a `break`.
- func_00131C70: the `bne` operand order only came out right after loading the table entry into a local (`int v = D[i*4]; if (v == a0)`); writing the comparison the other way round changed nothing. A float test returned as `x > 0.0f` gives the original `c.le` / `bc1f` pair, while `!(x <= 0.0f)` gives `bc1t` plus `xori`.

## Switch layout and hidden pass-through argument (896 total)

- func_00143020 and func_00105E30 matched. mwcc emits the compare chain of a `switch` in the reverse of the source order of its cases, so the cases have to be listed in the opposite order to the one in the assembly. Declaring the object as a small struct (instead of byte-offset macros) avoids a saved-register copy of `a0+3`.
- A callee that takes the same first argument as its caller needs the argument written out: `func_0011ED50(a0)` with a prototype `(void *)` is what puts `a0` back from `s1`. With an empty prototype the call has no argument and the register move is missing.
- func_00121280 is now only a register difference (temp lands in `v1`, original `a1`).

- func_00106130 matched (same shape as func_00105E30). Its siblings func_00106010 and func_00121280 are byte-identical except that the `a1 - const` temporary lands in `v1` where the original uses `a1`; tried a local, a typed struct array and a pointer; none changed it. A loaded value pinned in a local (`int t = a0->f310; f(t, ...)`) fixed the argument load order in func_00106010.

## Hand-written assembly functions (1057 total)

- splat marks 305 functions of the original as `Handwritten function` (syscall stubs, VU0/MMI helpers, GS setup). mwcc cannot produce them from C, but it accepts `asm void f(void) { ... }` with the same assembler syntax splat prints, including `$v1`-style register names and `syscall`.
- `tools/gen_asm.py` writes those as `asm` C files into `src/main` when they have no symbol operands or labels (160 functions, all byte-identical, 158 of them the `addiu $v1, N; syscall 0; jr $ra` stubs). A `lui/addiu` pair on one symbol folds into `la`.
- Not yet possible in `asm` blocks: `%hi()` / `%lo()` operands outside a `lui/addiu` pair, branch labels, `.word`. About 145 handwritten functions remain.
- These are the original's own assembly. A port will need to replace them with platform code (syscalls, VU0 maths), so they count toward the matching total but not toward portability.

## Functions up to 16 bytes: all done (1193 total)

- `tools/gen_asm.py` now covers every function splat marks `Handwritten function` that has no jump-table labels, plus every function of up to 4 instructions. Instructions mwcc's `asm` syntax cannot express (`%hi`/`%lo` outside a `lui/addiu` pair, branches, `jalr`, `c1`, `or`) are written as `.word 0x........ /* original text */`; calls through `j`/`jal func_X` and `lui/addiu` pairs (as `la`) stay readable. Negative hex immediates must be written in decimal.
- Files that do not compile or do not match are dropped by `make link`'s sibling check (`build/_prune.sh`, local), so every `asm` file in `src/main` is byte-identical.
- Result: all 478 functions of up to 16 bytes match. 296 of the 1193 matched functions are `asm` blocks (897 are C): hand-written syscall, GS, VU0 and MMI routines and small SDK thunks. They count toward the matching total but a port has to replace them, and they are not C decompilation.
- Functions with jump-table labels cannot be replaced by C or `asm` yet because `.rodata` refers to the labels; this needs the C-defined data link step.

## 17-64 instruction functions (up to 256 bytes), first batch (1206 total)

- 13 more matched (the survey counted instructions, so these are mostly in the 65-256 byte class). Lessons: an `if (a && b) { ... }` whose original has `b <epilogue>` in the not-taken path is written as early `return`s (func_001B3BD0). Table lookups with 12-byte records matched with two separate externs (`D_002E1F10[i*3]` / `D_002E1F14[i*3]`, func_0019BDF0). `x ? 0 : 1` gives the original `movz` where `x == 0` gives `sltiu` (func_00134C50). A local `F5 t = D_...;` struct copy reproduces the `lq`/`lwc1` copy of a const float table (func_00165210). Float call args loaded into locals first pin the `$f12`/`$f13`/`a0` load order (func_00141BD0).
- Parked in src/nonmatching: func_001C69C0 (address of a one-byte global held in a register before the load), func_00185830 (s-register assignment order), func_00107AE0 and func_00117D80 (first field read folds into `lui at` instead of reusing the pointer register), func_001525D0 (mwcc emits a conversion call for float to short where the original has an inline `trunc.w.s`).

## 17-64 instruction functions (up to 256 bytes), second and third batch (1239 total)

- 33 more matched (the survey counted instructions, so these are mostly in the 65-256 byte class). New lessons: a struct with a stride (`{unsigned short h; short pad;} E[]`) is needed when the table index is scaled by 4 but only a halfword is read (func_00157EF0). Loop bounds read from a struct field must be loaded into a local first, otherwise mwcc reloads them each iteration (func_00128100). `if (a != b) A(); else B();` and `if (a == b) B(); else A();` give opposite branch senses; try both (func_00145640). Conditional select `(c & 0xF) ? p : 0` gives `movz`, an `if` assignment gives a branch (func_001C4950). `r = 1; ... else r = 0; return r;` stops mwcc from turning a three-way test into `movz` (func_001C5770). A `void` function whose loop counter should sit in `v0` matches when it returns the counter (func_00182920, commented in the source).
- Some functions in this range were compiled with delay-slot filling (the original has real instructions after `jal`/`bne`), e.g. func_001926C0; those cannot come out of this mwcc setup and stay parked.
- Parked: func_00190070 (`slt at,a0,zero` instead of `bltz`), func_00126EF0 (float compare operand order), func_00177250 / func_001772A0 (`slt at` vs `slt v1`), func_001C43F0 (large constant offset kept in a register), func_001926C0 (delay slots).

## 17-64 instruction functions (up to 256 bytes), fourth batch (1250 total)

- 11 more matched (the survey counted instructions, so these are mostly in the 65-256 byte class). Notes: for `switch` the emitted compare chain runs in the reverse of the source case order, and a `break` that leaves `r` unchanged becomes an extra `b` only when the case has its own body; the three-way switches func_001CCC30, func_001CC6F0 and func_001CE920 still miss on that extra `b` and stay parked. `if (c) { r = 3; ... } else { r = 2; ... }` sometimes needs the condition inverted to get the original branch sense (func_001CAED0). Re-assigning the parameter (`a0 -= 0x47; ... return a0;`) reproduces a final `move v0, a0` (func_001CA680).
- A recurring miss: the first field access through a pointer to a global (`p = &D_...; p->b9`) compiles to `lui at` plus offset while the original uses the pointer register for every access (func_00107AE0, func_00117D80, func_00107960). Defining the global in the same file or using an absolute address constant did not change it.

## 17-64 instruction functions (up to 256 bytes), fifth batch (1267 total)

- 17 more matched, mostly call wrappers and small branchy functions. Notes: an argument that appears in a register only after a `jal` belongs to the next call (func_0011C5D0: `f(); g(a0);`). `if (a) return A; return B;` versus `if (!a) return B; return A;` fixes the block order of the two returns (func_0018D9F0, func_001D0E50 with `v > 0` first). Parked: func_001976D0 (second compare uses `slti v0` where the original has `slti at`), func_00128C40 (float registers swapped: first load lands in `$f0`, original uses `$f1`).

## 17-64 instruction functions (up to 256 bytes), sixth batch (1281 total)

- 14 more matched (the survey counted instructions, so these are mostly in the 65-256 byte class). Useful trick: when the original range check starts with `slt at,a0,zero; bne at,zero,...` (the `blt` macro) instead of `bltz`, write the lower bound with the constant on the left: `if (0 <= a0 && a0 < 5)`. `a0 >= 0`, `a0 > -1` and `a0 < 0 ||` all give `bltz`/`slti` instead. This also fixed the previously parked func_00190070. A `switch` whose `default:` body comes first in the original is written with `default:` as the first label (func_001C6DB0). Parked: func_0017CAB0 (`v == A || v == B` returning 0/1 gets a different block layout from the original).

## 17-64 instruction functions (up to 256 bytes), seventh batch (1287 total)

- 6 more matched (the survey counted instructions, so these are mostly in the 65-256 byte class). `volatile` on a global reproduces a reload of the same global after the store (func_00180E90, commented in the source); use it only when the original clearly reloads. Parked: func_001859F0 (address of the first argument is computed after the index), func_0017BC70 (consecutive `v == 2 || v == 3` is merged into a range check by mwcc).

## 17-64 instruction functions (up to 256 bytes), eighth batch (1293 total)

- 6 more matched (func_001C8390, 001C7170, 001C5900, 00195590, 00195830, 0011EA20). `volatile` again reproduces a reload of a global for the call argument in func_001C8390 (commented). Remaining candidates in this bucket are mostly VU0, 128-bit copies, bitfield updates and delay-slot-filled code; yield per batch is dropping.

## 17-64 instruction functions (up to 256 bytes), ninth batch (1307 total)

- 14 more matched (the survey counted instructions, so these are mostly in the 65-256 byte class). New trick: a chain of `v == A || v == B ...` returning 0/1 with an unoptimised last compare (`beq` to the shared return, then `b` to the other) is a `switch (v) { case ...: return 0; } return 1;` with the cases written in reverse of the emitted compare order (func_001A7B20, and func_0017CAB0 which was parked before). Declaring a `char` local before the pointer it is loaded through swaps the two s-registers (func_001816A0).
- Parked: func_0019D5D0 (offset 0x10000-0x55D0 is folded by mwcc where the original keeps `lui`/`addu`), func_0015EDD0 (float argument constants are loaded in a different order), func_001C4AC0 and func_001C5530 (else branch result goes through `v0` instead of directly into `s0`).

### Correction on size buckets

`build/_t.py` filters by number of listing lines (instructions plus labels), not bytes, so the "17-64 byte" batches above were really functions of 17-64 listing lines (about 64-256 bytes). `tools/progress.py` counts bytes and is correct. As of 1307 matched functions the real 17-64 byte class is 556 of 1163 matched (607 left); the gains since 1193 sit in the 65-256 byte class (252 of 2067).

## 17-64 byte functions, real byte survey (1340 total)

- `build/_t.py` now counts instructions (labels excluded) times four, so its size filter is in bytes. 33 functions of 17-64 bytes matched on the first pass: global setters, bit set/clear on a global (`|= 0x100`, `&= ~0x100`), table-index arithmetic, tail-call wrappers and float stores. Two needed the add operands in the original order: `(i + (int)a0 + 0xB0)` with `i` computed first gives `addu v0,v0,a0` where `a0 + i` gives `addu v0,a0,v0` (func_00195B30, func_00195B50).
- Skipped for now in this class: 128-bit stores (`sq $zero`), 64-bit `sd` stores, functions with a filled delay slot (func_00191CD0, func_00191D00), PS2 multimedia ops (`pextlb`, `pnor`), VU0 code and the MIPS64 `dsll32`/`dsra32` sign-extension idiom in func_001912A0.

## 17-64 byte functions, second byte-based pass (1390 total)

- 50 more matched (17-64 bytes now 639 of 1163). Tooling: `tools/_split_batch.py` splits a `=== ADDR` separated text file into `src/main/func_ADDR.c` so a whole batch is written with one file write (long shell heredocs break in the Bash tool).
- Tricks: `x <= 0.0f` returned directly gives the `c.le.s`/`bc1t` pair when the original returns the bool (func_00145410). Accumulating `r |= a << 4; r |= b << 8;` keeps the original load order for packed globals (func_00197790). A `switch (c & 0xFF) { case 3: ...; default: ... }` gives the `beq`-to-then layout for a two-way branch (func_001A0D10). `unsigned` operands select `srlv`/`sltu` over `srav`/`slt` (func_001276F0 still misses on register choice). Clamp helpers (`if (v < 0) v = 0; if (v > 9) v = 9;`) only match with `v` also returned, which pins it in `v0` and uses `slti at` (func_001CAB00, func_001CAB70 return an int the original probably does not).
- Parked: func_001276F0, func_001C9AF0, func_001C9B30 (loop register assignment swapped), func_00132580 (address of `D_004C1280 + 4` built after the load).

## 65-256 byte functions, first pass (1422 total)

- 27 matched from the shortest candidates: table lookups through a copied `F5`/`H5`/`B5` struct (lq/lwc1 copy), clamp helpers, global flag setters, switch-based float outputs, small call wrappers. The same siblings repeat with other table addresses, so one matched template unlocks several.
- Parked: func_00128150, func_00107BF0 (float clamp register moves and a redundant trailing `b`), func_0019C090 (list unlink register choice), func_0018A9E0 (scratchpad byte lookup, base address load order), func_00191D90, func_00191E60 (scheduling of the table base), func_0013F5D0, func_0013F640 (float constant lands in `$f3` instead of `$f1`).
- Process: batches are written as one `=== ADDR` separated text file and split with `tools/_split_batch.py`; builds and match checks go through `build/_g.sh`, `build/_l.sh` and `build/_r.sh` (local helpers, git-ignored).

### 65-256 byte functions, second pass (1439 total)

Matched 17 more: float clamp/step helpers, two-way index swap on a double-buffered object (`(idx != 0) ^ 1` gives the original sltu/xori, `idx == 0` gives xor/sltiu), switch fan-outs (case bodies in source order, cases reversed against the compare chain), six flag-table initialisers written as straight `*(int *)(a0 + off)` stores (generated with build/_stores.py), and a short-parameter function that needed `unsigned short a2` to put the `andi` after the stores. Parked: 00128210 (div result register), 00131D90 (blez/b layout), 001C18F0 (0x215A0 offset kept in a register by the original, folded into the reloc by mwcc).

### 65-256 byte functions, third pass (1453 total)

New idioms:
- A range test written `c >= A && c <= B` (inclusive upper bound) gives the `slti at` / branch form the original has; `c < B+1` gives `slti v0`. This matched the three Shift-JIS code converters (178570, 178650, 178720, 1787F0).
- Functions whose original has a filled delay slot after `jal` (e.g. `jal; lui at`) DO match when the C is natural, so the earlier 'unmatchable: filled delay slot' note was too broad. Re-try parked ones.
- K&R prototypes promote float args; declare `int f(float);` when the original passes in `f12`.
- Chain assignment `a = b = c = x` stores to `c` first; the original storing 28,24,20 needs `D20 = D24 = D28 = x`.
- When splat only names `D_x + 0xC` the C must still use a real symbol (`D_0064DE1C`); its address goes in `config/ntsc-u/manual_syms.txt` which `tools/link.py` now passes to ld.
- Local copies of a 16-byte `short[8]` struct (`H8 t = *p;`) give the lh/sh pair loop (001AE9D0, 001AEA30).

### 65-256 byte functions, fourth pass (1465 total)

- Re-testing parked functions with the new idioms matched five: `++i > a0` instead of `a0 < ++i` (slt at form, func_00177250/001772A0), `a0 <= 19999` (func_001976D0), `v > 1` / `v > 0x4F` instead of `>= 2` / `>= 0x50` (func_001CABB0, func_001D0BF0). Rule of thumb: when the original compares with `slti at` / `slt at` (the assembler blt macro) write the comparison as `>` / `<=`; `>=` / `<` give `slti v`.
- A constant compare value that the original reuses as a call argument (func_001E9700: `a0 = 1` compared and then passed) means the call takes that constant: `func_001F0D00(1, 0.5f)`.
- unsigned char globals are needed when the original stores 255 from a register (`addiu v0, 255; sb` rather than `-1`).
- half-float converters: `unsigned short h` with `int` shifts reproduces the sra/andi chain; declaring `m` before `e` swaps their registers (func_001000D0). func_001B1F40 (pointer into the stack int) still differs in register choice and is parked.

### 65-256 byte functions, fifth pass (1488 total)

- The survey viewer had been excluding every function containing a register move: the disassembler prints `move` as `paddub` and the filter dropped anything with `pa`. Fixed, which re-opened roughly 350 candidates.
- A nop removed by the viewer hides where a delay slot is: `jal f ; move a0, s0` in the viewer can be `jal f ; nop ; move a0, s0` (arg for the NEXT call, func_00115F70).
- `(x <= c + r)` as a returned value is `!(x > c + r)` (func_001AF010: v0=1, c.le.s, v0=0, xori). Check-then-increment order matters for counters (func_001914A0). Reusing a parameter as the loop counter keeps the pointer in the temp register (func_00120610). Parked: 00128CA0 / 001C3FE0 (float and compare register order), 00151470 (bne operand order), 00192670 (loop-rotation delay-slot fill), 001407C0 (register permutation), 00126EA0, 0018F720, 0018FB00 (absolute-address register reuse).

### Per-function optimisation levels (1507 total)

**Not every function is compiled with `-O2,p`.** Sweeping parked functions over `-O1,p`, `-O3,p`, `-O4,p` and the `,s` variants matched seven more: func_00191D90, 00191E60, 00192670, 001926C0 and 001E9E30 need `-O3,p` (these are the ones whose original has filled delay slots, which `-O2,p` does not produce), func_00107AE0, 001859F0 and 001C69C0 need `-O1,p` (that also explains the 'first field folds into lui at' misses).

Mechanism: the first line of a source file may be `/* CFLAGS: -O3,p */`; the Makefile reads it and replaces the default `-O2,p` (`CC_FLAGS` no longer contains the optimisation level). `build/_g2.sh` (local) tries every level per function and writes the header automatically. Neighbouring functions can differ (0x191400 is -O2, 0x191D90 is -O3), so test per function.

Also new: `config/ntsc-u/manual_syms.txt` for data symbols that splat only saw as an offset into another symbol.

### Straight-line translator (1608 total)

`tools/_sl2c.py` turns branch-free functions (frame setup, moves, constants, global/pointer loads and stores, `jal` with a0-a3 args, float args and returns) into C candidates. Ambiguity (does a call take a pass-through `a0`? does the function return `v0`/`f0`?) is resolved by emitting every variant and keeping the first that compiles byte-identical under -O2/-O3/-O4/-O1 (driver: `build/_sl.sh`, local). First run over the 480 straight-line functions matched 76. Remaining misses are stack locals, 128-bit copies (`lq`/`sq`), absolute addresses and mult/slt ops.

### Inline-asm blocks and the report split (1884 total)

- `tools/gen_asm2.py` writes `asm void` blocks for functions that use VU0, MMI, COP0/2 or `lq/sq` through `t6/t7` (the original source used inline asm there: mwcc C never emits `t7` for a quad copy, it uses `v1`). 163 matched byte-identical, 459 asm blocks in total with the 296 from before. The report now says how many matched functions are C and how many are asm blocks; the asm ones are verified bytes but not portable C, so they will need rewriting against a platform layer for the port.
- Quad copies in C: `typedef struct { __int128 v; } Q16;` compiles to `lq/sq` (translator uses it) but picks `v1` rather than `t7`.
- `tools/_sl2c.py` now handles stack locals (`char LOC[n]`), `slt*`, `mult` and quad copies.

- The 155 asm blocks that failed at -O2 matched with `/* CFLAGS: -O0 */`: at -O2 mwcc's peephole folds `addiu t0, sp, 0` into the later `0(t0)` accesses inside asm functions. Only two left (001CFAC0, 0026F970: relocations inside the block).
- The last two asm blocks matched once `mfhi/mflo/sq/lq/div/mult` were emitted as `.word` (the mwcc assembler inserts a hazard `mflo zero` before `mfhi` and folds `sq` bases): `RAWMORE=1 ONLY=ids tools/gen_asm2.py`. All 318 vector/MMI blocks now match.

## Unsolved patterns seen while hand-matching 65-90 byte functions

- Callers that keep a1-a3 / t-registers alive across a `jal` (value copied to a1/a3 before the call and used after it, no s-register save). mwcc always saves such values in s-registers, so the callee is probably an inline-asm helper or a macro. Parked: 0020B5A0, 0024BC80, 0024DA80, 00285550.
- Empty bounds check `slt at,a0,zero; bnez at,L; slti at,a0,N; L:` that falls straight through. mwcc removes every empty `if` form I tried (&&, ||, nested, expression statement). Parked: 00264520, 00264840, 0027A0B0.
- Stack-local struct copy through two address registers (00189ED0): the extra temporary appears in mwcc's output.
- Global table copied to a stack local and indexed (`T5 loc = D_xxx; loc.f[call(&loc)]`) matches with a struct typedef: 00270CF0, 00213F20.
- Zeroing a 16-byte stack local via a pointer variable (`Q16 *p = &z; p->v = 0;`) matches at -O1,p: 0019D390.
- Offsets near a 64 KB boundary on a pointer global come out as `lui 0x30000; sb -0x4C86(at)` when written `(D + 0x30000)[-0x4C86]`.

## EE gcc region, m2c helper, overlays (2026-10/11)

### The Sony library region is gcc, not mwcc

- From about 0x23F4B0 the executable mixes Metrowerks code with code built by **EE gcc 2.9-991111 at `-O2 -G8`** (some functions `-G0`/`-O1`). A first line `/* CC: ee-gcc -O2 -G8 */` selects it in the Makefile, `permute.py`, `diff_func.py` and `gcc_batch.py`. Any function containing `paddub` (mwcc's move idiom) is mwcc.
- `_gp = 0x4074F0` (in `manual_syms.txt`): `-G8` makes small externs gp-relative (`GPREL16`). Symbols outside the gp window need `extern T D_x __attribute__((section(".data")))` to get `lui/%lo` addressing (`tools/_gccvar.py: absdata`). `volatile` accesses keep order and are not delay-slot filled (`volatile`).
- gcc emits `movn`/`movz` and `j` tail calls and ignores `-mips*`. The 32-bit gcc must read sources from a native filesystem path (the Makefile copies to a temp dir): on `/mnt/c` it fails with "Value too large for defined data type".
- `tools/link.py` accepts gcc objects like any other, so `make link` stays the only proof of a match.

### m2c as a local helper

- `tools/m2c_batch.py` runs [m2c](https://github.com/matt-kempster/m2c) (cloned into `build/m2c`, git-ignored, `--target mipsee-gcc-c|mipsee-mwcc-c --valid-syntax`) on functions the hand-written translators cannot handle, then compiles the output with the right compiler and keeps it only if the object is byte-identical (size included). Near misses (score <= 16) are parked in `src/nonmatching` and fed to the permuter.
- Cleanup rules: a small prelude supplies the `M2C_*` macros and types; a bare `sp` becomes a local `s8 sp[N]` (tries several frame sizes); constant-address derefs become `volatile` pointers; K&R prototypes avoid argument-count errors; pointer arithmetic gets `(s32)` casts; widths s32/s8/s16 are tried for untyped derefs.
- First results: gcc region +35, mwcc half +30, overlays +145, all link-verified.
- m2c's own license (GPL) applies to the tool only; nothing it emits is shipped without the byte-identical check.

### Overlay link step

- `tools/link_overlay.py NAME|--all` assembles an overlay's split asm, replaces matched functions with `src/overlays/<name>/func_*.c`, links at the overlay's vram and compares the text with the BIN. 60/60 overlays reassemble byte-identically; 145 functions are built from C.
- The overlay link caught false matches that were 4 bytes longer than the original function (the old score only compared the prefix). `score()` now also requires the exact function size.
- Overlays live under `rom/ntsc-u/disc/{GX,GY,GZ}` (23/17/20 files); `permute.py` takes `PERM_OVL=<name>`.

### Progress counter

`progress.cmd` (Windows) or `python tools/progress.py --short [--watch N]` shows a live terminal gauge; it counts files in `src/`, `make link` and `link_overlay.py --all` prove them.

## Vector-copy and macro functions (2026-11-12)

- No mwcc spelling of `fabsf` gives `abs.s`: `fabsf`, `__fabsf`, `__fabs` and `__builtin_fabsf` all become calls,
  and a ternary gives `c.lt.s`/`neg.s`. The original used inline asm. When the value is the f0 return of a call,
  `.word 0x46000005` (abs.s f0,f0) after the call matches (0019D3F0, 2 words off).
- Float constant stores done through an integer register (`lui v0` + `sw v0`) need s32 fields or a union under
  `#pragma peephole off` (0025ED50).
- Some vector functions were built at `-O1,p`, not `-O2,p`. `build/_t/opt.py` finds them by length (00151A60: -O1
  gives the right length and leaves 5 words of register choice).
- One interpolation function appears 5 times with identical code: 002453C0, 0028BE00, 00246850, 00249080 and
  00287A50 (`#pragma usefloatacc on`). The best draft is 9 words off, all float-register choice; solving one solves
  all five.
- A same-file callee does not reproduce the "argument register kept live across a call" blocker: mwcc puts each
  function in its own section and still reloads a0 (001EB270 + 001EB280).
  **Corrected in round 6 (2026-12-22):** it does, when the callee is `static` and defined earlier in the file. The
  test above used a non-static callee.

## Enemy-check family and register fixes (2026-11-13)

- Matched the enemy distance/angle checks that call `func_00149050` (00151A60, 00213820, 00164A20, 00164650, 0015B710, 00146350) plus 0019D3F0 and 00260040.
- **Call argument order.** When the original computes a later argument before moving an earlier one into place (`lw; addiu a2; move a1`), pass that argument through a plain (non-`register`) temp: `t = e->model->pos; f(e, p, t);`.
- **A fixed register the compiler won't pick.** Name it in the asm block (`addiu a1, q, 32` then `0(a1)`, 00151A60). Under peephole on, mwcc folds even explicit `addiu` into asm memory offsets; write the affected instructions as `.word` (00164650, 00213520).
- **Result register after a call.** A raw `.word` for the instruction after the call fixes the destination (`mul.s f20,f20,f0` in 0019D3F0), the same trick as abs.s.
- **Abs with a kept raw copy** (`mov.s f2,f0; abs.s f0,f0`): `b = a; asm { abs.s a, a }`, then use `a` as the abs value and `b` as the raw one (00164A20). `asm { abs.s b, a }` gives `abs.s f22,f20` (00164650).
- **Byte compares.** Under `peephole off`, `lb` gains `dsll32/dsra32`. Functions with `s8` field compares and no folding problem need peephole on.
- **Float zero tests.** `c.eq.s value, zero` comes from truthiness (`if (x)`, `!x`); `x != 0.0f` gives the operands swapped (00146350).
- **Load order in a subtraction** (`p[1] - m->pos[1]` with the right side loaded first): load it into a local first, `y = m->pos[1]; v = p[1] - y;` (0015B710).
- **Parked:**

  | Function | Problem |
  |---|---|
  | 00161290 | call result kept in f0 across a `.word` sqrt; original moves it to f20 |
  | 00243A60 | angle/table registers swapped; abs temp in f0 vs f1 |
  | 00183D20, 00183DB0 | the `i*2` temp and the struct pointer swap registers (a3/t0, v1/t0); declaration order, `&arr[i]`, a dummy a3 param and splitting the flag test do not help |
  | 00212D50 | asm-reused float variables get split webs |
  | 0019A640 | mine has a nop at the if-join label before the epilogue; early return and `goto end` do not remove it |
  | 00285CC0 | `temp_s0 + 0x80000` is sunk to its use; the original computes it into s1 right after the call |

## Interpolation family and stray nops (2026-11-15)

- **Interpolation family solved** (002453C0, 0028BE00, 00246850, 00249080, 00287A50, 00291D70, 002580B0). Two
  changes: compute `a->t - s0` into a block-scoped temp (`{f32 d = a->t - s0; nx = d / (nx - s0);}`), and declare
  `b1` right after `a0`. With only one of them the registers shift instead. There are two shapes: two keys with
  per-index tables and a `Key *table[idx]` (002453C0, 0028BE00); three keys with cases 0-2 (the rest). Within the
  three-key shape the tables are scalars or indexed, and the key array is direct or `table[def->idx]`. In the
  three-key copies, `o30` takes the `b` pair and `o34` the `a` pair.
- **Registers named in an asm block are reserved for the whole function.** In 00213520, `lwc1 f8, 0(v1)` in the asm
  kept the allocator off v1, so an unrelated `lb` went to a0. Writing the instructions that name v1 as `.word` fixed it.
- **Stray nops in the original.** One or two `nop`s at a label with no hazard to explain them come back from
  `asm { nop }` at the end of the block before the label: 002342B0 (two, before `div.s` at the else label) and 0016D740
  (one, at the end of a switch `default`).
- **Kept `& 0xFFFF` as `ori v1,zero,0xFFFF; and v0,v0,v1`.** mwcc drops a literal mask on a store to s16. The matched
  002648A0 keeps it with an assignment inside the expression: `(arg1 >> 16) & (m = 0xFFFF)`. Two `.word`s also work.
- **Saved-argument order follows parameter order across int and float.** `s32 a, f32 f, V16 *p` copies a0, f12 and
  a1 in that order. The registers are the same as for `s32, V16 *, f32`, so only the prologue order shows it (0019A530).
  The same function needed `#pragma peephole off` so that `addiu v0,v0,0x10` is not folded into the asm `sq`
  offset, plus a separate symbol for the field at +0x20 (`D_010F1910`).
- Some `build/_hm/park_*.c` files were stale (already matched: 0014AD20, 002648A0, 00285E50); they are moved to
  `build/_hm/stale/`. Check `src/` before working on a parked file.
- **Sweeps over the near-miss pool** (scripts in the git-ignored `build/_t/`). `fpord.py` tries every int/float
  parameter interleaving and found no match in 10 candidates. `nopsw.py` takes near-misses that compile 1-2 words
  short and tries `asm { nop }` before every block end, or with `--wide` after every statement. It matched only
  0016B970 out of 83, so stray nops are rare outside the cases above.
- **0021D1E0 parked:** after each `lbu` the original has empty `bltz x, next` branches (the shell of a u32-to-float
  conversion with the work removed), plus two nops after `div.s`. Dead conversions in C (`fa = a;`) are not removed
  and make the function longer.

## M1/M2 near-misses (2026-11-15)

Matched 001EBAD0 (sh2_init, 0x3C4), 00215830 (0x560), 001C6830, 001C4E70, 00242AB0, 00265CB0, and eight
ds_sequencer functions (0021C6A0, 0021CB60, 0021CF90, 0021D3E0, 0021D560, 0021D5D0, 0021D6A0, 0021D8C0).
`build/_t/m12.py` lists the M1/M2 functions still unmatched, and `build/_t/score.py` scores drafts by differing words.

- **Live argument registers across a same-file call (the old blocker), worked around.** ds_sequencer assumes callees in the same file
  leave a0, a1 or a3 alone: `TotalActuaterLV_Initialize(1, 0)` becomes `move a0, a1` after a call that set a1 = 1,
  and `r = -1` stays in a3 across a call. Make the C call, then write the instructions that use the kept register
  as `.word` in an asm block. Put the whole call in the asm (`jal` with no explicit nop) when the argument moves
  are what differ (0021D8C0, 0021CB60, 0021D3E0). 0021CBB0 has the same issue throughout its loop and is still open.
- **Load all, then store all** (`lwc1 x3; swc1 x3`): read the fields into locals first. The register order follows
  declaration order, which mwcc honours here (`x, z, y` gives f2/f1/f0; 0021D5D0, 0021D6A0).
- **`x >= 13` vs `x > 12`:** `>=` gives `slti v0` + `bnez v0`, and `> 12` gives `slti at` + `bnez at` (001D0380).
- **Global read as a byte and written as a word:** use a union (`D.b` at the top, `D.w++` at the end; 001EBAD0).
- **A switch bound one higher than the last case:** add `case 9:` to the default body. The jump table gets the extra
  entry (001EBAD0).
- **`addu` operand order in table lookups:** declare the table with its real shape (`s32 D_00374850[][6]`, then
  `D[i][j]`) instead of byte offsets (00215830).
- **`xor v0, v0, zero; sltiu v0, v0, 1` before a branch** (`== 0` spelled oddly): no C spelling found. Write both
  words after the call that sets v0, then test the variable inverted, and leave a comment (001C4E70).
- **int-to-float of a call result with no hazard nop** (`mtc1 v0,f0; cvt.s.w`): make the call, then write the two
  instructions as `.word` with no return statement (00242AB0).
- **Parked:** 001D0380 (release/press swap a0/a1; `build/_hm/park_001D0380.c` already has the `old` pointer and `> 12`
  fixes), 0018ABC0 (reload goes to v1 instead of v0), 001EB970 (a0/a1 address-argument order; temps, inline
  wrapper and K&R prototype did not help), 001912C0 (parameter copy order s5/s0), 0027C0D0 (field load goes
  straight to s1 instead of a0 then s1), 001C7F20 (`bne; b end` for an empty then-branch), 0021D7B0 (the original
  avoids v0 in the whole function), 0021D1E0, 001EA5D0 (delay slots filled: different compile settings).

## Live-register sweep results (2026-11-15)

Seven more "Read from unset register" near-misses matched (commit 6f779d4). What fixed them:

- **Argument copied into a0 before a no-argument K&R call** (0020B760): the original does `move a0,a1` and then calls a
  function declared without a prototype. Write `asm { .word 0x70A02628 }` (move a0,a1) and then the call with no arguments.
- **Missing 5th int parameter** (001F5F00): the original reads `t0`, so the signature needs a 5th `s32` argument.
- **Repeated constant argument** (001F5DF0, 001F5F00): `move a1,a0` for an argument equal to the first one comes from
  a shared variable: `{ s32 c = 0x20; f(c, c, 0x10, 0xFF); }`.
- **Local at sp+0x10** (0017E100): `__attribute__((aligned(16)))` on the local moves it to the aligned slot.
- **M2C_ERROR for a 5th argument** (0025BE70): it was simply the constant 0x39 in `t0`.
- **Values computed in registers between two calls** (0024BC80, 002939F0): a short `.word` block that reproduces the
  original instructions, placed between the calls.

Parked: 0020B5A0, 0020B5F0, 00130200 (`build/_hm/park_00130200.c`, 3 words off). A 3-hour `auto_round` over the parked
drafts found no new matches.

## Varargs under mwccps2 (2026-11-15)

mwccps2 has no `stdarg.h` in this tree. Its builtins (from the compiler's strings) include `__builtin_next_arg`,
`__builtin_args_info`, `__builtin_vargtype` and `__builtin_classify_type`.

- `__builtin_next_arg(last)` makes the function spill the unnamed argument registers with `sd` into its own frame. It
  returns the address just past that save area.
- `__builtin_args_info(1)` is the number of named integer argument registers.
- So `va_start` is `ap = (char *)__builtin_next_arg(last) - (8 - __builtin_args_info(1)) * 8`. That points at the
  first unnamed argument. At -O2 it folds to one `addiu aN, sp, off`.
- Matched with it: 001D14E0 and 001D1510 (empty `(char *fmt, ...)` stubs returning 0), 00296930, 002AB190, and
  newlib's `_sprintf_r` (0029AEA0) and `sprintf` (0029AF08). The sprintf pair builds a string FILE on the stack:
  `_flags` 0x208, `_p`/`_bf._base` = str, `_w`/`_bf._size` = INT_MAX, `_data` at 0x54. Then it calls `vfprintf`
  (0029D2E0) and writes the trailing NUL.
- `_impure_ptr` (D_003AE98C) must be declared as `extern void *D_003AE98C[];`. A scalar extern is addressed
  gp-relative even with `-sdatathreshold 0`; the original uses lui/lw.
- **00289EA0 (font_printf) and 001D1B60 (verbose) are `-O2,p`, not `-O0`** (corrected 2026-12-24). They compute
  `args_info < 8 ? (8 - args_info) * 8 : 0` at run time, which is the EE's `va_start`. `__builtin_args_info` needs an
  argument, otherwise mwcc stops with an internal error: `(char *)__builtin_next_arg(last) - (__builtin_args_info(2) >= 8
  ? 0 : (8 - __builtin_args_info(2)) * 8)`.
- Also: 001A5E00 matched once the missing 5th parameter was added, the intermediate values reused the parameter
  variables, and the array was indexed directly (`y_ary[i + 1]`) instead of through a pointer.

## newlib in the library region (2026-11-15)

The C runtime around 0x295000–0x2A0000 is **newlib** (a ~1999 version), mostly built with ee-gcc `-O2 -G0`. Its
functions can be written from newlib's public source almost verbatim; 31 matched that way so far.

Configuration facts, all confirmed by matches:
- EE `long` is 64-bit; `int`, pointers and `size_t` are 32-bit. `_read_r` and `_lseek_r` return `long`, so a 32-bit
  `ret` shows up as a dsll32/dsra32 truncation after the call.
- `struct _reent`: `_errno` at 0x00, `__sdidinit` at 0x38, `__cleanup` at 0x3C, `_p5s` at 0x48, `_freelist` at 0x4C,
  `__sglue` at 0x1D8. `_impure_ptr` is D_003AE98C.
- `FILE` is 0x58 bytes with the classic BSD layout (`_flags` at 0x0C, `_bf` at 0x10, `_ub` at 0x30, `_data` at 0x54).
  `CHECK_INIT` tests `fp->_data`.
- mprec is `Pack_32` with IEEE_8087 `Storeinc`. `__smakebuf` is built without `HAVE_BLKSIZE` (BUFSIZ 1024,
  `sizeof(struct stat)` 0x70). `__sfvwrite` is the older fvwrite.c without the `nldist = 0` initializer, and
  `_mbtowc_r` uses the older `s != NULL && n == 0` test order.
- `isinf`/`isnan` need `EXTRACT_WORDS` written as the do/while macro with its own union.
- gcc emits soft-float calls by name (`dpsub`, `dpcmp`). They are defined in `config/ntsc-u/manual_syms.txt`; add
  more there when a match needs them.
- The string functions (`memcpy`, `memmove`, `memset`, `memchr`, `strlen`) are the PS2 port's MMI versions
  (`lq`/`sq`, `pcpyld`, `psubb`, odd `nop`s). They are not plain C.
- 64-bit `long` arithmetic calls libgcc by name: `__udivdi3` (002BFA48) and `__muldi3` (002BF9E8), because the EE
  has no 64-bit multiply or divide. A missing name in `manual_syms.txt` makes the diff tool hide the call, which
  looked like "gcc used shifts instead". It didn't; the only problem was the missing symbol names.
- mallocr.c, as configured here:
  - `MALLOC_ALIGNMENT` 16, `MORECORE_FAILURE` -1, `_sbrk_r` taking a 32-bit `ptrdiff_t`.
  - `struct mallinfo` with `int` fields (`sbrked_mem` is `current_mallinfo.arena`), and `max_sbrked_mem`/`max_total_mem`
    as `unsigned long`.
  - `idx2binblock` shifts an `unsigned long` (64-bit `dsllv`).
  - `malloc_extend_top` is the older version that returns on a failed correction sbrk.
- Soft-float helpers emitted by name: `dpsub` 002C09C0, `dpcmp` 002C0F50, `dpmul` 002C0A28, `dpdiv` 002C0CD0.
- gcc varargs (`sscanf`) use the same `va_start` as mwcc: `__builtin_next_arg(last) - (8 - __builtin_args_info(1)) * 8`.
- String literals the library passes around (`"\n"`, `"C"`, `""`) must stay externs at their original rodata
  addresses (D_003CA300, D_003CA1D0, D_003CA1C0).
- **Parked:**
  - `_malloc_r` (00297B88): my mALLOc is 0x80 bytes short of the original's 0x778 even with the unsigned
    `request2size` and no next-bin scan. The draft is in `build/_hm/park_00297B88_malloc.c`.
  - `copysignf`, `finitef`, `isnanf` (0029ACC0, 0029ACF0, 0029AD18): our gcc adds a hazard `nop` after `mfc1` that the
    original lacks (drafts in `build/_hm/parkf/`).
- The "align" guesses in the name map put two library functions into event folders: 0x00296DA8 `malloc_trim` (as
  `EvProgGetLittleMermaid`) and 0x0029B070 `__swrite` (as `EvAllTimeFunc`). Disproved mappings now go in
  `config/ntsc-u/name_rejects.txt`. `tools/apply_names.py` drops them, and `tools/srcpaths.py --move` puts the files
  back in `src/main/`. Treat align/fill names near the library region with suspicion.

Matched (address, newlib name): 002950C0 `_calloc_r`, 002951D8 `quorem`, 002965D0 `fflush`,
00296730 `__sfmoreglue`, 002967A0 `__sfp`, 00296F78 `__sfvwrite`, 002977A8 `__smakebuf`, 00298300 `_mbtowc_r`,
00298740 `_Balloc`, 00298818 `__multadd`, 00298A78 `__hi0bits`, 00298B00 `__lo0bits`, 00298BC0 `__i2b`,
00298BF8 `__multiply`, 00298E28 `__pow5mult`, 00298F28 `__lshift`, 002990A0 `__mcmp`, 00299108 `__mdiff`,
002994B0 `__d2b`, 0029AA28 `isinf`, 0029AA70 `isnan`, 0029AEA0 `_sprintf_r`, 0029AF08 `sprintf`, 0029B008 `__sread`,
0029B0F0 `__sseek`, 0029D1E0 `__sprint`, 0029D2E0 `vfprintf`, 0029E870 `cvt`, 0029EA20 `exponent`, 0029F710 `vsprintf`,
0029F7C8 `__swsetup`.

Added 2026-11-16: 00295050 `abs`, 00295088 `bzero`, 00296968 `fread`, 00296A88 `_free_r`, 00296DA8 `malloc_trim`,
00297658 `_setlocale_r`, 002976F0 `setlocale`, 00297930 `malloc_extend_top`, 00298930 `__s2b`, 00299298 `__ulp`,
00299330 `__b2d`, 00299630 `__ratio`, 002996F0 `_mprec_log10`, 00299760 `_puts_r`, 0029A248 `rand`, 0029A868
`__srefill`, 0029A9E0 `copysign`, 0029AF80 `sscanf`, 0029CA48 `strtod`, 0029CF68 `__submore`, 0029D058 `ungetc`,
0029D228 `__sbprintf`. That makes 53 newlib functions matched from source.

Identified, not matched: 002953F0 `_dtoa_r`, 0029D358 `_vfprintf_r`, 00297B88 `_malloc_r`, 0029A2D8 `_realloc_r`,
0029BB48 `_strtod_r`, 0029EB00 `__svfscanf`, 0029CAA0/0029CD10 `_strtol_r`/`_strtoul_r`, 0029B438 `strcmp`, 00298340 `memchr`, 002984B8 `memcpy`, 00298568
`memmove`, 00298670 `memset`, 0029B698 `strlen`. Callees: 0029AC60 `_sbrk_r`, 0029A278 `_read_r`, 00297748
`_lseek_r`, 00296F18 `_fstat_r`, 002A97D0 `isatty`, 00296880 `_cleanup_r`, 00298730/00298738
`__malloc_lock`/`__malloc_unlock`, 002C09C0 `dpsub`, 002C0F50 `dpcmp`.

Also matched today: 0027E790 (a GS packet word builder) is mwcc, not ee-gcc as its near-miss assumed. The low word
needs an explicit `& 0xFFFFFFFF`.

## libgcc and more newlib (2026-11-16)

The block at 0x2BE8D0–0x2C1E30 is gcc 2.9's **libgcc**. It's built with ee-gcc `-O2 -G0` from libgcc2.c and fp-bit.c,
and 39 of its functions now match from the public source.

- **libgcc2.c** uses 32-bit words (`W_TYPE_SIZE` 32), so DImode is two SImode halves. The matched functions are
  `__muldi3` 002BF9E8, `__udivdi3` 002BFA48, `__umoddi3` 002C0018, `__divdi3` 002BE8D0, `__moddi3` 002BF380, and the
  conversions `__fixdfdi` 002BEFC0, `__fixunsdfdi` 002BF020, `__fixunssfdi` 002BF110, `__floatdidf` 002BF208 and
  `__floatdisf` 002BF2A0.
  - `__udivmoddi4` is inlined everywhere, with the generic C `udiv_qrnnd`, MIPS `umul_ppmm` and a generic
    `count_leading_zeros`.
  - It needs the **older longlong.h** `__ll_B (1L << 16)` with `%`/`/` lowpart/highpart. That constant is 64-bit on
    the EE.
  - Each division object carries its own `__clz_tab` copy (D_003CC2E8, D_003CC3E8, D_003CC4E8, D_003CC5E8).
  - `__floatdisf` uses the older `USItype` REP_BIT test.
- **fp-bit.c, double** (002C0558–002C11F8): an older version built with `NO_DENORMALS`.
  - `pack_d` stores through bitfields and always sets the quiet-NaN bit.
  - `isnan`/`isinf`/`iszero` are inline functions, not macros.
  - `__thenan_df` is D_01F25400 (bss).
  - `dpmul` (002C0A28) is parked: its frame is 0x20 bytes bigger and it saves two more registers. The draft is in
    `build/_hm/park_002C0A28_dpmul.c`.
- **fp-bit.c, single** (`FLOAT`, 002C1250–002C1DF0, all 15 match):
  - `QUIET_NAN` is 0x100000.
  - The union carries a packed bitfield view that pack/unpack use.
  - The wrappers pass `(FLO_union_type *) &arg_a` to unpack, so float arguments are stored with `swc1`. A local
    union instead goes through `mfc1`.
- gcc calls these by name; the names are in `config/ntsc-u/manual_syms.txt`:
  - soft-float: `dpadd`, `dpsub`, `dpmul`, `dpdiv`, `dpcmp`, `litodp`, `dptoul`, `dptofp`, `fptodp`;
  - libgcc2: `__muldi3`, `__udivdi3`, `__umoddi3`, `__fixunsdfdi`, `__floatdidf`.
- **More newlib:** `_realloc_r` 0029A2D8 (the inner `mALLOc` keeps the lock), and `_strtol_r` 0029CAA0 /
  `_strtoul_r` 0029CD10 (the BSD versions: plain `char *` scan, `_ctype_ + 1` at D_003C9FD9, 64-bit `long` cutoffs).

## The big newlib conversions (2026-11-16)

Gay's `_dtoa_r` and BSD `_vfprintf_r` now match from their public newlib source (ee-gcc `-O2 -G0`). `_strtod_r` is a
near-match.

- **`_dtoa_r`** (002953F0): newlib's ~1999 dtoa.c with IEEE_8087, Pack_32 and no Sudden_Underflow.
  - `L` is 32-bit (`dptoli` calls). The `_result_k` loop test is unsigned: there is no `(int)` cast on
    `sizeof (_Bigint) - sizeof (ULong) + j <= i`.
  - `"Infinity"`, `"NaN"`, `"0"` and the three log10 constants are real literals. The original loads the constants
    through `$at` (gas's `ld reg, label` macro), which an extern does not reproduce.
  - `quorem` is 002951D8 and `_result`/`_result_k` sit at `_reent` 0x40/0x44.
- **`_vfprintf_r`** (0029D358): 4.4BSD vfprintf.c with `FLOATING_POINT` and `_NO_LONGLONG`. `u_long` is already 64-bit
  on the EE, so `SARG`/`UARG` have no quad case and `%n` has no quad store. The `'l'`/`'q'` flag parsing stays.
  - `%p` is `(u_long)va_arg(ap, void *)`: it sign-extends, so it loads with `lw` and not `lwu`.
  - gcc's EABI `va_arg` is `ap += 8` and a load at -8, with no alignment step. The function uses
    `#define va_arg(ap, T) (*(T *)(((ap) += __va_size(T)) - __va_size(T)))` with an 8-byte rounded size.
  - `_mbtowc_r` is called with `_impure_ptr` (D_003AE98C) and `__mb_cur_max` (D_003AE990), not with `data`.
  - Callees: `localeconv` 00297720, `_mbtowc_r` 00298300, `memchr` 00298340, `isinf`/`isnan` 0029AA28/0029AA70,
    `__sprint` 0029D1E0, `__sbprintf` 0029D228, `cvt` 0029E870, `exponent` 0029EA20, `__swsetup` 0029F7C8.
- **`.rodata` ahead of a jump table:** in both functions gcc puts the strings, static arrays and literals in `.rodata`
  before the switch's jump table. dtoa's `.rodata` starts at 0x3CA0E0 and its table is at 0x3CA120; vfprintf's starts
  with blanks/zeroes at 0x3CA410 and its table is at 0x3CA4B0. `tools/link.py` now places such an object's `.rodata`
  at the table address minus the table's offset in the section. That offset is the first `R_MIPS_32` against `.text`
  in `.rel.rodata`, and it is 0 when there is none, which keeps the earlier switch objects where they were.
- `dptoli` (002C1058, fp-bit `float_to_si`) is added to `manual_syms.txt`.
- **`_strtod_r`** (0029BB48) is in `src/nonmatching/` as a near-match. It is the same size and code apart from two
  things:
  - The original has 4 + 3 nops before the two far backward branches to `ovfl`. gcc's `.s` has none and our gas
    2.9-ee-991111 adds none. This looks like a different gas version (compare the extra `mfc1` nop in
    copysignf/finitef/isnanf).
  - The exponent block's `!nd && !nz && !nz0` test ends in `beql` to `ret` here, where the original has `bnel` and
    then `b ret`.
  - Findings from it: `ret0` does not clear `sign` (older Gay code); `s00 = s` is saved before the exponent; `e` is
    `long`, `y` is `ULong` and `z` is `unsigned long`; `HUGE_VAL` is `__infinity` at D_003CA308.
- **`__svfscanf`** (0029EB00) and **`__sccl`** (0029F608): newlib's revision of 4.4BSD vfscanf.c (~1999–2000).
  - The format loop is the multibyte-aware one: `wc = *fmt; fmt += nbytes` with a variable `nbytes = 1`. The literal
    case compares through `lptr` for `nbytes` bytes. gcc leaves `li v0,1; bne v0,v0` for the `nbytes == 1` test.
  - Declarations follow newlib's order, with `base = 0` and `ccfn = 0` initialised. Declaration order changes register
    allocation here.
  - `%X` and `%E`/`%F` do not set LONG. Pushed-back characters are plain `char`, not `u_char`.
  - Results are stored through named pointers (`sp`/`ip`/`lp`/`dp`/`ldp`/`flp`), with a separate LONGDBL branch for
    floats.
  - The float scanner uses the same `--width > sizeof buf - 2; width++` clamp as the integer one.
  - Callees: `strtol` 0029CCD8 and `strtoul` 0029CF30 (by pointer), `atof` 00295068, `fread`, `__srefill`, `ungetc`.
  - Its `.rodata` (basefix at 0x3CA620, then four jump tables) is placed by the link.py offset.
- **`_malloc_r`** (00297B88) matches with three configuration points:
  - `MALLOC_ALIGNMENT` 16, which steps an extra bin while below `MAX_SMALLBIN`;
  - no "also scan the next bin" step for small requests;
  - `long_sub_size_t(x, y)` as `sizeof (long) > sizeof (INTERNAL_SIZE_T) && x < y ? -(long)(y - x) : (long)(x - y)`,
    because `long` is wider than `size_t` on the EE. The last one is what kept it 0x80 bytes short.
- **`dpmul`** (002C0A28) needs fp-bit.c's mask spelling in the 64×64→128 product:
  `(ps_hh__ << 32) & 0xffffffff00000000LL` and `((ps_hh__ >> 32) & 0xffffffffL)`. The 64-bit mask kept in a register is
  the frame difference.

## libm and the `-mips4` assembler recipe (2026-11-16)

- **`-Wa,-mips4`:** our gas (2.9-ee-991111) adds a hazard `nop` after `mfc1` at its default ISA, and the original has
  none. At MIPS IV gas treats cop1 moves as interlocked. `copysignf`/`finitef`/`isnanf` (0029ACC0/0029ACF0/0029AD18)
  and `scalbnf` (0029AD40) match with `/* CC: ee-gcc -O2 -G0 -Wa,-mips4 */`. The double functions don't need it.
  `tools/flag_sweep.py` now also tries `-Wa,-mips4`; it found nothing more among the 109 gcc near-misses.
- **fdlibm (double), from source as is:**
  - `scalbn` 0029AAA8: huge/tiny are externs D_003CA338/D_003CA330. Each constant is the second operand of its
    product and is held in a local across `copysign`.
  - `__ieee754_rem_pio2` 0029F8D8, `__ieee754_sqrt` 0029FDF8, `__kernel_cos` 002A1BB0, `__kernel_rem_pio2` 002A1E00,
    `__kernel_sin` 002A2968, `ceil` 002A36F0, `cos` 002A38B0, `fabs` 002A39B8, `floor` 002A39F0.
  - The libm objects are linked in source-file name order: s_ceil, s_cos, s_fabs, s_floor.
- **`/* RODATA: 0x... */` marker:** these objects keep static tables, static consts and literal-pool constants in
  `.rodata` with no jump table to anchor it. The original loads the literals through `$at`, so they must be real
  literals. A marker in the first lines of the source gives the section's address, and `tools/link.py` places it
  NOLOAD like the switch tables.
  - Values: rem_pio2 0x3CAA90, kernel_cos 0x3CB158, kernel_rem_pio2 0x3CB1C0, kernel_sin 0x3CB230, ceil 0x3CB2F0,
    floor 0x3CB300.
  - To find one: compile, read the `.rodata` size, and subtract it from the end of the last literal the original
    references. Then check that the first word matches.
- **Name rejects:** 12 "align" guesses in the library block (0x2A3000–0x2B2000) were event names on SDK/newlib code:
  `fabs`, a syscall wrapper, and code using library bss at 0x01F1xxxx. They are listed in `name_rejects.txt`, and
  their sources use `func_` names again.
- **More libm:** `sin` 002A3DF0, `rint` 002A3BF0 (TWO52 at 0x3CB318, `w` not volatile), and the float functions `cosf`
  002A4190, `fabsf` 002A4278, `floorf` 002A4298 and `sinf` 002A4380. `floorf` uses the **older fdlibm** form:
  `j0 = ((i0>>23)&0xff)-0x7f` and `j0==0x80`, not the `FLT_UWORD_*` macros.
- **The rest of the float block is blocked by FPU hazard nops from the original assembler.** It mostly agrees with gas
  at `-mips4`, but the original also has:
  - 1 nop between `mfc1 rX` and a branch that reads `rX`. No nop is inserted before an ALU use of `rX`.
  - 2 nops before a `div.s` whose source was written by the previous FPU op.
  - Sometimes 1 nop between `c.cond.s` and `bc1t/bc1f`.

  Our gas inserts none of these at any `-mips`/`-mcpu` setting. Original-asm counts per function:

  | function | nop before `div.s` | `c.cond.s`→nop→`bc1` | `mfc1`→nop→branch |
  |---|---|---|---|
  | acosf 002A0100 | 5 | | |
  | asinf 002A0530 | 5 | | |
  | atan2f 002A08D0 | 1 | | |
  | fmodf 002A0BB8 | 1 | | |
  | powf 002A0E08 | 6 | 2 | |
  | rem_pio2f 002A1698 | | 2 | |
  | sqrtf 002A1A78 | 1 | | |
  | kernel_cosf 002A2B40 | | | 1 |
  | kernel_rem_pio2f 002A2C98 | | 4 | |
  | kernel_sinf 002A35E8 | | | 1 |
  | atanf 002A3EE8 | 4 | 1 | |

  `atanf`, `sqrtf` and `__kernel_sinf` drafts differ **only** by these nops; they are in
  `build/_hm/func_002A3EE8.c`, `func_002A1A78.c` and `func_002A35E8.c`. `_strtod_r`'s extra nops before far backward
  branches probably come from the same assembler. Matching them needs a pass that reproduces the original assembler's
  nop rules on gcc's `.s` before assembling.

## `tools/eegcc.py --orig-nops` (2026-11-16)

The float libm functions are built by the original toolchain with two R5900 habits that our ee-gcc and gas lack.

- **Coprocessor delay before a branch block (assembler).** After `mfc1`/`cfc1`/`c.cond.s`, the original keeps one nop
  when the next code is a `.set noreorder` branch block, even with a label in between. It does not keep one before an
  ALU use, and never for load delays.
  - `tools/eegcc.py` wraps ee-gcc. With `--orig-nops` on the CC line it compiles to `.s`, puts a real `nop` right after
    such an instruction (before any label), and assembles.
  - Use it with `-Wa,-mips4`, which drops our gas's other cop1 nops:
    `/* CC: ee-gcc -O2 -G0 -Wa,-mips4 --orig-nops */`.
  - Without the flag the wrapper is a plain passthrough. The Makefile, `permute.py` (vdbg/verify) and `diff_func.py`
    call it.
  - Check: the 8 float functions that already matched still match with the flag on.
- **`div.s` template (compiler).** Every `div.s` is preceded by two nops and is never put in a delay slot, so the
  compiler emitted it as a three-instruction pattern.
  - A function with a single division matches with an inline-asm stand-in,
    `#define FDIV(a,b) ({ float __q; __asm__ ("nop\n\tnop\n\tdiv.s\t%0,%1,%2" : "=f" (__q) : "f" (a), "f" (b)); __q; })`.
    That covers `sqrtf` and `fmodf`, both of which divide only in the NaN case.
  - With several divisions, gcc schedules around the asm differently from a real `div.s`, so the registers and
    order differ. `asinf` 002A0530, `atanf` 002A3EE8, `acosf` 002A0100, `atan2f` 002A08D0 and `powf` 002A0E08 stay
    unmatched. The asinf/atanf drafts are in `build/_hm/park_002A0530_asinf.c` and `park_002A3EE8_atanf.c`.
  - Matching these would need a compiler that knows the template, for example the original Sony ee-gcc build.
- **Matched with it:** `__ieee754_rem_pio2f` 002A1698 (RODATA 0x3CAD98), `__ieee754_sqrtf` 002A1A78 (older fdlibm
  form), `__kernel_cosf` 002A2B40, `__kernel_rem_pio2f` 002A2C98 (RODATA 0x3CB2A0), `__kernel_sinf` 002A35E8 and
  `__ieee754_fmodf` 002A0BB8 (RODATA 0x3CAD00; `one` comes before `Zero[]`).
- **`_strtod_r`:** its nops sit before far backward branches after `sltu`/`dli`, not after coprocessor ops, so this
  rule does not cover it. It stays in `src/nonmatching/`.

## M2 round (2026-11-16)

Matched 11 M2 functions:
- LoadBg: 00262A40 `loadBg2x2_LoadRequest`, 00264C50, 002857D0, 0027C140, 002639C0, 002636D0
  `loadBgAll_2x2ActivateRequestOutdoor`.
- sound: 0019BD50, 0019BB40 `BgmPageSet`.
- MC: 00233010, 00234340, 0022D9A0 `mcSetFileName`.

What fixed them:
- **Wrong compiler or flags in old drafts.**
  - 00262A40 was marked ee-gcc but is mwcc (`sq ra`, `paddub` moves).
  - 00264C50 carried `-O1,p`; the default `-O2,p` matches.
  - Check the CC/CFLAGS line first. `tools/flag_sweep.py` over the rest of M2 found nothing more.
- **m2c miscounts.** 00234340 takes five parameters (a u16 id and four shorts); m2c saw four. 0019BD50 walks a
  12-byte record table; m2c had the stride wrong.
- **Clamping the parameter itself** (`if (n <= 0) n = 1;` on the parameter) gives the `paddub a3,a0` copy that the
  original tests (00262A40). A local copy tests a0 instead.
- **A constant offset added at run time** (`ori v1,zero,0x8000; addu`): mwcc folds every constant spelling into the
  address. An assignment expression in the argument, `D + (off = 0x8000)`, keeps it unfolded (002857D0).
- **Read-modify-write of a large-offset field** with split `lui at,3; addu; lh/sh -0x4AFC(at)` for both the load and
  the store: write the update inside the condition, `if ((w->f -= t) <= 0 || ...)` (00233010).
  - Large-offset fields in the MC work area need a struct (`MCWork` with padding). `*(s32 *)(p + 0x2B384)` gives the
    `lui/ori/addu` full-address form instead.
- **`slti at` again:** `i <= 3` / `i <= 7` / `r > 3` instead of `< 4` / `< 8` / `>= 4` (002636D0, 0019BB40).
- **Saved-register order follows local declaration order:** put the variable that gets s0 first (002636D0, 002639C0).
- **No `mula.s`/`madd.s` fusion:** square each distance in its own statement, `dx = dx * dx;` (0019BB40).
- **Parked**, with notes in their files under `src/nonmatching/`:
  - 0022D660 `mcJobLoadExtraData`: switch constants and base in a0/a1 vs v1/a0. `D_011F331C` must be volatile.
  - 00262FF0 `loadBgAll_Sort2x2Block`: the first store is folded to an absolute address.
  - 00285FA0 `LoadBgCharaIsMapEdge`: in-place `cvt.w.s`.
  - 00237970 `mcLoadMenuData`: argument load order.
  - The permuter found nothing for these four.
  - 00264620/00264960 and 0022A570 keep registers live across a same-file call (the old ds_sequencer blocker).
- **Second M2 pass:** matched `mcLoadData2` 0022C020, `mcSaveData` 0022B370, `mcLoadData` 0022BBD0 and
  `mcTellYesNo` 002333B0. M2 is now 76% of its functions.
  - **Int parameters cast where used** (`(s8)port * 0xA26C`, with the raw port stored and passed on) gave the
    original's `paddub v1,a0` copy (mcLoadData2).
  - **`(s16)(s8)dir` as a call argument** fixed the argument move order, so a2 is set first (mcSaveData). Read the
    branch target before deciding what an `if` contains: the two helper calls there sit inside the `kind == 2` branch.
  - **A load from a large offset with the offset in a register first** (`lui/ori v1, off; lw v0, base; addu
    v0,v0,v1`): index a byte-array view of the work area with an assignment, `w->b[o = 0x2B50C]` (mcTellYesNo).
    `*(base + (o = off))` gets the load order right but the `addu` operands reversed.
  - Port-indexed work-area data: per-port blocks of 0xA26C bytes at 0xCB6C (0x5CD entries of 0x1C bytes),
    `s16 count[2]` at 0x2B3A8, `s8 kind[2][99]` at 0x2B3B1, the current-entry pointer at 0x2BA30.
  - **Parked:**
    - `mcDeleteData` 0022C110: register rotation only; two permuter runs found nothing.
    - `mcDrawPlace` 00235D30: GS packet writes. The original computes each value into a0/a1/a2 before bumping
      `D_0064D810`.
    - `mcExtSaveData` 0022DBD0: an inlined float flush-to-zero.
  - The `loadbg_2x2` group (00261F50, 002624B0, 00262790, 00262AB0, 00262C40) keeps t0-t3/a3 live across calls to
    the same-file helper 00261F10. That is the ds_sequencer blocker, so C alone won't match them.

## Overlay round (2026-11-17)

Overlays went from 283 to 539 of 718 functions. Every changed overlay was checked with `tools/link_overlay.py`.

- **Overlay event code is `-O1,p`.** Drafts written at the default `-O2,p` will not match. Use volatile absolute
  addresses for main-executable globals (`*(volatile s32 *)0x01137720`); the overlay link has no main data symbols.
  Read a switch state into a temp first. Overlay data and main symbols that the asm already names (`D_01F27794`,
  `D_3D3480`) can be externs.
- **K&R declarations** (`void f();`) give the original argument order. Floats are the exception: a K&R callee gets its
  float promoted to double, so keep a prototype for any callee that takes a float.
- **16-byte constants passed by address:**
  - `typedef struct { __int128 v; } Q16;` with `q = D; f(..., &q, ...)` covers the 19-function `func_1B5980` family.
  - When the original builds the copy directly in the argument register, write
    `{ Q16 *src = &D; Q16 *pq = &q; *pq = *src; f(..., pq, ...); }`.
- **Float argument order:** when the original sets f12 before an integer or pointer argument, declare the float
  earlier in the prototype (for example `void func_198B10(s32, f32, void *, s32);`); it still goes in f12.
- **Small helpers:** `x ? 1 : 0` on a shifted flag gives the `addiu a2,1; movz a2,zero,v0` pair. Overlay functions
  are tested with `tools/diff_func.py` like main ones (only relocations differ), then proven with `link_overlay.py`.
- **Branch shapes:** a `beq case; b end` pair right after the call means a one-case `switch (f()) { case N: ... }`,
  not `if (f() != N) return;`. A `switch` whose `case 0:` shares `default:` still compares 0 first (gz_edb 01F25FC0).
  An all-zero 16-byte vector built in a3 is `V4 *pv = &v; pv->q.v = 0;` with the float fields stored after it.
- **Register choice through declaration order:** in gx_aey 01F292E0 the `0x90000` base, the compared constant and
  the loaded word had to be three locals declared as `hi, k, w` (`k = hi | 0x32; if (w == k)`); the other five orders
  swap registers.
- **`switch` with `default`:** `beq x, K, case; b default` after a single compare is `switch (x) { case K: ...;
  break; default: ...; }` (gz_rzf 01F26C40). `slti at` comes from `<=`, `slti v1` from `<` in the same chain.
- **Argument evaluation order (main open blocker).** With a prototype, our mwcc sets up two-instruction arguments
  (symbol addresses, float constants) first, in declaration order, then the one-instruction ones. A K&R call
  evaluates strictly left to right, but promotes floats to double. The original sets up some prototyped calls strictly
  left to right (`f12, a0, a1=&D, a2`), and no prototype order, array/absolute address or flag set (`-O0`..`-O4`,
  `,s`, `-opt nopeephole`) reproduces it. Affected: gx_fst 01F26720, gx_xap 01F25530, gx_xmy 01F26330, gy_dlz 01F256D0,
  gy_psb 01F25BF0, gx_aey 01F28150, gx_twe 01F28330 (`func_198B10`/`func_1A4BE0`). A `static inline` wrapper gets the
  float first but still not `a0` before the address.
  - Solved case: `func_25D940(&D_3D..., &D_127AA80)` sets a1 first. Assigning the second argument to a local right
    before the call (`b = &D_127AA80; func_25D940(&D_3D3060, b);`) matches; that unlocked gy_hxw 01F25500,
    gz_erc 01F25B50, gz_rfr 01F25500, gy_hzf 01F26470 and gx_aot 01F25C90, and then about 20 more of the ~60 event
    state machines that start with `func_25D940` (the same applies to `func_221290(&D, *(s32 *)X)`). A variadic
    prototype does not help. The ones that load a scene twice use
    `*(u8 **)X = D_127AA80 + ((func_25D8D0(&D) + 0x7FF) & ~0x7FF); b = *(u8 **)X; func_25D940(&D2, b);`.
- **More argument-order fixes with locals:** a double argument (`func_21D800(&D, 0, 1.0)`, a2 set first) matches
  with `d = 1.0; func_21D800(&D, 0, d);` (gx_aew 01F25500). Use a separate local for each such address: reusing `b`
  for a later call merges them into one register (gy_hyb 01F25500 needed `d = &D_01F26400`).
- **Open:** repeated `func_1D8F40(id, 0, pa, pa, 0)` calls where the original rematerializes `&a` into a2 after a0/a1
  and copies it to a3 (gx_xhv 01F25500, gx_awx 01F26910); our build keeps `pa` in an s-register or computes it first.
- **Solved: dispatch-constant reuse = symbols + `#pragma opt_common_subs on`.** The original overlays reach main
  globals through relocated symbols and were built with common-subexpression elimination. Declaring the globals as
  `extern volatile s32 D_1137720;` (etc.) and adding `#pragma opt_common_subs on` after the header reproduces the
  case constants kept in registers (and the switch value in a0). With absolute-address casts the same pragma makes
  mwcc cache the address itself in an s-register, which is why neither change alone worked.
  - `config/ntsc-u/overlay_syms.txt` (read only by `tools/link_overlay.py`) defines `D_<addr>` for every
    main-range address used in the overlay asm, plus overlay-area addresses that C code names (append those by hand).
  - `build/_w/tosym.py` rewrites a draft from `*(volatile T *)0x0XXXXXXX` to symbols and adds the pragma.
  - Matched this way: gx_obs 01F25AD0/01F25C50, gy_hzf 01F25EF0/01F26040, gx_twe 01F25DD0, gz_edg 01F25500,
    gz_lak 01F258A0, gz_lrn 01F26150. Overlay-local addresses that get reused (0x1F29400 in gz_lrn) also need a
    symbol, declared `s32` and cast at use, or CSE caches their address too.
  - Float-to-int conversions need `#pragma fast_fptosi on` (as in main), otherwise mwcc calls `fptosi`.
  - Still open with this style: gy_hyf 01F25E20 (0xD in a1).
- **Reworking parked drafts in the symbol style (2026-11-17).** Overlays 444 -> 452 of 718. Matched: gx_thv 01F25C50,
  gx_aee 01F25F40, gz_emr 01F25D60, gy_hbb 01F26D10, gz_lrw 01F26910, gx_aey 01F27840, gx_twe 01F27A20 and
  gz_emr 01F260D0.
  - **Stray nops are solved with symbols + `asm { nop }`.** `asm { nop }` reserves `$at`, which only breaks absolute
    accesses (`lui at`/`lw x(at)` become `lui/ori`). Through symbols mwcc still uses `$at`, so the usual recipe
    (an `asm { nop }` at the end of the block before the label) works again. This matched gx_thv, gz_emr 01F25D60,
    gy_hbb, gz_lrw 01F26910 and gx_aey 01F27840.
  - **f0/f1 swap on a float compare:** put the load and the constant in separate locals, where the constant's local
    is one that later holds another load, e.g. `g = X; f = 360.5f; if (g < f) ...` and later `f = X;`. A fresh
    local for the constant is not enough (gx_aee 01F25F40, gz_emr 01F25D60).
  - **Overlay-local globals that hold floats and are also cleared with `sw zero`:** declare a union
    (`extern union { f32 f; s32 i; } D_01F28820;`) so both accesses stay `lui at` + offset (gz_emr 01F260D0).
    Add the address to `config/ntsc-u/overlay_syms.txt`.
  - **gz_emr 01F260D0 matches at `-O2,p`, not `-O1,p`.** `tools/link_overlay.py` and `tools/diff_func.py` only read
    a `/* CFLAGS: ... */` comment on the very first line and otherwise use `-O2,p`, so a draft with a note above the
    CFLAGS line is silently built at `-O2,p`. Check the first line before trusting a diff.
  - In the vector setup of gz_lrw 01F26910 the pragma lets `v.f[1] = 3.14159274f;` store through `sp` again; the
    int-store trick from before CSE was on now goes through the pointer.
  - **Float arguments are set up first when the prototype lists the float first.** `void func_1BDA40(f32, void *,
    s32, s32)` makes `mtc1 ... $f12` come before the int arguments, as in the original; registers are the same either
    way. This does not fix the `func_198B10`/`func_198FA0` group: with `(f32, s32, void *, s32)` the float moves
    first, but the address argument (a1) still comes before the a0 constant. `#pragma scheduling off` changes nothing.
  - Six tracked drafts under `src/overlays_nonmatching/` were stale copies of matched functions and are removed.
- **Solved: address argument set up before `a0` = a `void *` parameter.** When a prototype declares a pointer
  parameter as `void *` and the call passes the address of a typed object, mwcc sets up that address (`lui`/`addiu`)
  before the other arguments. With the parameter typed to match the object (`float *` for `extern f32 D;` passed as
  `&D`, `s8 *` for an `s8[]`, `s32 *` for `&s32`), the arguments are set up in source order as in the original.
  Matched this way: gx_fst 01F26720, gx_xmy 01F26450/01F26330, gx_twe 01F28330. About 100 unmatched overlay
  functions contain the `a0` before `lui v0, %hi(D_...)`/`addiu aN, v0` pattern. The earlier notes that blamed
  evaluation order, float-first prototypes and scheduling are superseded by this.
- **Two more forms:** a float compare written as `t = g > h;` reproduces `li v0,1; bc1f; paddub v0,zero` (gz_lak
  01F26B10), and a call taking only ints and pointers can also be left unprototyped (K&R evaluates left to right).
- **More recipes from the `func_1A4BE0` trigger functions (gz_lak 01F26C20, gx_tww 01F29DE0/01F29BF0, gx_xtw
  01F25A00, gz_rbb 01F261B0, gx_ast 01F25C90, gx_tww 01F25500):**
  - The float argument of `func_1A4BE0` is set up where the prototype puts it: first for `mtc1 zero,$f12` call
    sites, fifth (`(s32 *, s32, s32 *, s32, f32, s32)`) where the original loads it after the int arguments.
  - Radius checks square the radius at run time: `r = 600.0f; r = r * r;`.
  - **Local declaration order picks float registers.** In gx_tww 01F29BF0 only `f32 c, z, dx, dz, r;` (the long-lived
    locals first) gives the original f1/f2/f3/f4.
  - A pointer the original keeps (`addiu a0,v1,0x28` for `&p[10]`) needs a pointer local; in gx_xtw 01F25A00 each
    branch needs its own pair of locals, declared after the shared `p`.
  - Stack slots follow declaration order: declare locals in the order of their stack offsets.
  - `(s32)f` before a table lookup: assign the conversion to a local first; a `nop` between the float load and the
    conversion comes back with `{ f32 g = X; asm { nop } t = g; }`.
- **Round of 2026-11-17 (continued): 452 -> 479.** New matches written from the asm with the recipes above: gy_hzb
  01F25E40, gx_bow 01F25EB0, gz_lak 01F26B10/01F26C20, gx_xmy 01F26450/01F26330, gx_twe 01F28330, gy_dlz
  01F27100/01F256D0/01F26990, gz_rbf 01F25D60, gx_xap 01F25530, gy_psb 01F25BF0, gx_aey 01F28150, gx_tww
  01F29DE0/01F29BF0/01F25500, gz_rbb 01F261B0, gx_xtw 01F25A00, gx_ast 01F25C90, gx_awy 01F25720/01F261D0, gy_psn
  01F26BE0, gz_rzf 01F26990, gx_aee 01F25990, gy_hbb 01F25500.
  - Several Q16 copies in one function need one pointer local each (`pq`, `pq2`, ...); a shared one is coalesced
    into t0 and moved.
  - A constant that `opt_common_subs` keeps in an s-register across calls (0x9C51 in gx_aee 01F25990) stays out of
    CSE when one of the calls takes it through a differently typed parameter (`u32`).
  - Load a player pointer inside the condition (`!((p = (f32 *)D_3FF780)[10] <= x)`) when the original loads it
    after an earlier test.
  - Parked: gy_pss 01F263A0 (1.0f and 0x4682 cached across calls by CSE, `movz` reuse of an argument register);
    gx_xhv 01F25500 now differs in one line (the original copies a2 into a3 for the second `func_1D8F40(.., &a, &a, ..)`,
    mwcc recomputes `sp+0x20`).
- **Next round: 479 -> 493.** gz_rbf 01F25DF0, gx_twe 01F284B0, gy_hzf 01F289F0, gx_fst 01F265A0, gz_lak
  01F256C0/01F25500, gz_rfr 01F256E0, gy_dlz 01F257F0, gz_rxb 01F25770, gx_xmb 01F25500, gz_ryf 01F25F10/01F28210,
  gz_rbb 01F25ED0 (a port of gz_ryf 01F25F10), gz_rxf 01F28D30.
  - A stray nop after a loop increment needs the loop written as `while` with `i++; asm { nop }` at the end of the
    body; in a `for` loop the asm statement lands before the increment.
  - Not every function wants `opt_common_subs`: gx_twe 01F284B0 and gz_lak 01F25500 match only without it (with it, a
    constant from one branch or -pi/2 is kept in a register for the next).
  - `v.f[1] += pi;` (not `v.f[1] = v.f[1] + pi;`) after zeroing a vector keeps the `lwc1/add.s/swc1` on `sp`.
  - In gz_rfr 01F256E0 a pointer local to the array element (`pc = &D[i]`) assigned before the constant fixes the
    order of the address and the constant.
  - Functions using VU0 macro code (`lqc2`/`vopmula`/`vrsqrt`) are left for later.
  - Parked: gy_psn 01F266F0 (`a3 = a2` copy of -1 needs CSE, which then caches struct field addresses in s-registers).
- **Next round: 493 -> 508.** gx_xmx 01F27EA0, gx_awy 01F25D50, gz_rxb 01F26FD0 (port of gz_rfr 01F256E0), gx_aex
  01F25780, gx_fst 01F25BD0/01F25DB0, gx_tww 01F26F70/01F28140/01F26AF0/01F26D60, gx_thv 01F25700/01F25500, gy_hxw
  01F258D0, gz_edb 01F25AF0, gx_twe 01F261C0.
  - `func_120FB0` appears in two argument orders: `(f32, s32, Q16 *)` where the original copies a vector first and
    then sets `$f12`, `(s32, s32 *, f32)` where it loads the player pointer, the address and then the float.
  - With CSE on, zero stores to struct fields after a float compare against 0.0f keep 0.0f in f20; integer zero
    stores (`((s32 *)p)[12] = 0;`) avoid it (gx_thv 01F25700).
  - Parked with gy_psn 01F266F0: gy_hzb 01F25C40 (same message struct; CSE keeps `&m.s42` in s0 and 0.0f in f20
    across `func_1B8070`, and without CSE the `a3 = a2` copy is lost).
  - Typing float constants by hand caused several one-line misses; always paste the value printed by
    `struct.unpack('>f', ...)`.
- **Next round: 508 -> 515.** gy_hps 01F25740, gx_bow 01F25A40, gx_thv 01F258F0, gy_hxf 01F25DD0 (port of gx_thv
  01F258F0 with one call moved), gy_hzf 01F281A0/01F25790, gy_hzb 01F25F40.
  - **Message-struct functions (`func_1B8BE0` + `func_175B70(&m, 0x44)` + `func_1B8070(&m)`):** the original always
    has the `a3 = a2` copy of -1, which needs `opt_common_subs`. gy_hzf 01F281A0 also keeps the field addresses in
    s-registers, as our CSE build does, and matches. gy_hzb 01F25C40, gy_psn 01F266F0, gz_rxf 01F283B0 and gz_rxb
    01F26430 address every field from `sp` instead; our CSE build caches `&m.s42` (and 0.0f across calls). A
    `volatile` struct stops the address caching but adds a nop between `mfc1` and the byte store. Still open.
  - When one call needs the address argument set up before the float and another the reverse, compute the address
    into a local first for the call that wants it early (gy_hzf 01F25790).
  - A `u8` local compared and incremented came out sign-extended (`dsll32/dsra32`); an `s32` local matches.
  - gx_toi 01F25E90 builds a GS packet with 64-bit stores; not tried.
- **Next round: 515 -> 522.** gy_dlz 01F27260, gx_tww 01F2AAB0, gx_twe 01F25F50, gx_bow 01F257B0, gx_ast
  01F25F00, gz_lre 01F25510/01F25B50.
  - Global loads that the original sets up before the other arguments (`lw a2`, `lw t0` first) come from locals
    assigned right before the call (gx_twe 01F25F50).
  - An accumulated global that is then compared and clamped: `f = D.f + call(); D.f = f;` with the function's shared
    float local gives the original registers; `D.f += call()` does not (gy_dlz 01F27260). The clamp `D = 1.0f`
    reuses the compare constant's integer register, which a union store (`D.i = 0x3F800000`) reproduces.
  - Two branches that end in the same call with different float arguments are one call after the `if` (gx_ast
    01F25F00); a constant used by both a compare and the next subtraction needs a local without CSE.
  - `andi v0,v0,0xF0` straight after a call returning `u8` needs the prototype to return `s32`.
  - GS packet builders (gx_toi 01F25E90, gz_rzf 01F26D60) are skipped for now.
- **Solved: the f16 compare.** The value the original keeps in f16 is the **fifth float argument** of a local
  interpolation helper, `f32 h(f32 a, f32 b, f32 c, f32 d, f32 x) { return b + (a - b) * (x - d) / (c - d); }`
  (one per overlay). The caller loads the global into a local, compares it against the range bounds and passes it as
  `x`; mwcc then allocates it straight into its argument register f16 for the whole test. When the range bound is also
  the helper's `d` argument, a shared local puts it in f15 (gx_twe 01F28F90). A constant loaded before the global
  needs its own local assigned first (gx_aey 01F29410). Matched: gz_emr 01F268C0 and its copies gz_erb 01F26900,
  gz_erc 01F269F0, gz_esu 01F270C0, gy_hrf 01F26AF0, gx_twe 01F28F90, gz_lrn 01F27110, gx_aey 01F29410, gy_dlz
  01F278F0, gy_psb 01F260D0, gy_dly 01F25800, gz_lrw 01F28530, gz_lre 01F26A40. Not reproducible: gx_fst 01F27110
  keeps f2-f4/f16 live across calls to the helper, which needs the callee in the same object (the known blocker).
  The same blocker stops gx_awy 01F25530 (a0/a1 live across the helper call) and gx_thv 01F25D40 (the `i*4` index
  kept in a0); gx_tww 01F29FD0/01F2A380 have the same call pattern. gx_toi 01F26110 matched (shared locals for the
  repeated 1.0f, the clamp constant and the byte value 8). gx_twe 01F28820 also uses the inline distance macro.
- **The one-function-per-file blocker (2026-11-18): cause found, linker support added.** The original keeps
  caller-saved registers (f2-f4, f14, f16, a0/a1) live across a call when the callee is a `static` function defined
  earlier in the same file: mwcc then knows which registers the callee touches. Compiling the helper as `static` in
  the caller's file reproduces it (gx_fst 01F27110 gets the original prologue, `mov.s f16,f12; mov.s f4,f13`, and
  the original size 0x1AC). No compiler option or pragma does this for a non-static callee; mwcc's `-opt` levels have
  no interprocedural pass.
  - `tools/link_overlay.py` now accepts a C file that defines several functions: every function in the object is
    taken from it, the object is placed at the first one's address, and it keeps its 16-byte section alignment so
    the padding between the functions matches. The helper's own `func_X.c` must be removed when it moves into the
    caller's file.
  - **Matched: gx_fst 01F27110** with its helper 01F270E0 in one file (`src/overlays/gx_fst/func_01F27110.c`; the
    helper's own file is removed). Argument order: calls 2-5 need `k = 10000.0f;` assigned right before each call
    and passed as `k` (that sets f15 before f13); call 1 needs `q = 7500.0f; z = 0.0f;` before the call and `z`
    passed to all five calls, which keeps 0.0f in f14 across them.
  - `tools/progress.py` and `tools/ov_auto.py` count static helpers defined in a caller's file as matched.
  - gx_awy 01F25530 (helper 01F25500) reaches the original size with the same approach; still open: the table
    pointer and the loop index swap a1/a0 (declaration and statement orders tried). Draft:
    `build/_w/overlays_nonmatching/gx_awy/func_01F25530_pair.c`.
  - gx_thv 01F25D40 (and gx_tww 01F29FD0/01F2A380, same shape): with the static helper the first call and the
    float registers match, but the loops `v[i] = h(D[i], ..., t)` keep the CSE'd `i*4` in a0/v1 across the helper
    call and reuse it for the store (`addu v0,a0,sp; swc1 0x50(v0)`). Our build keeps *variables* live across a
    static call, but not CSE temporaries: it recomputes `i*4`, and an explicit `nb = i * 4` local gives
    `addiu v0,sp,0x50; addu v0,v0,a0` instead. -O2/-O3 and the optimizer pragmas do not change it. Drafts:
    `build/_w/overlays_nonmatching/gx_thv/func_01F25D40_pair.c` (+ `thv_body.c`). Not tried yet: the main
    executable's same-file calls.
- **Main executable: static helpers in the caller's file (2026-11-18).** `tools/link.py` now handles a C file that
  defines several functions: the object is merged with `ld -r` (one `.text`, each function's 16-byte alignment kept,
  so the padding between them matches), placed once at its first function's address, every function it defines is
  cut from the asm, and static helpers get no real-name alias. `tools/progress.py` counts the functions such files
  define. Matched this way: WaveElement_Addition `func_0024DA80` with Free_WaveElement_Search (already matched, moved
  into the file) and Oldest_WaveElement_Search `func_0024DA00` (src/Effect2/hh_class_water_00.c), and its twin
  `func_0025A290` with WaveElement_Free_Search/WaveElement_Oldest_Search `func_0025A210`
  (hh_class_water_common.c). The caller keeps `a3`/`t0` live across both calls. Two small recipes on the way: the
  maximum search needs the loaded value in its own local (`m < (g = x)`), and the copy loop needs
  `t = *src; src++; n--; *dst = t; dst++;` with `t` declared before `n`.
  - Limits: the helpers become static, so they must have no other caller (FcFixFile's `file_trans_merge_to_direct`
    has three), and the caller and its helpers must be contiguous. `build/_w/rw/livescan2.py` lists candidates
    (mwcc functions that read a caller-saved register right after a call into their own source file); most of its
    `v1` hits are false positives. `build/_w/rw/cmpmulti.py FILE.c` compares every function of a multi-function
    object with the original.
- **m3_maria_sub.c, `mar_timer_set` (2026-11-19).** `func_0020B5A0` keeps its argument in a1 across
  `mar_timer_set(0)` (m2c reports a read of an unset a1), so `mar_timer_set` must be static in its file. It has eight
  callers (`func_0020B5A0`-`func_0020BC60`), so the object would cover the whole run 0x20B080-0x20BE84. A combined
  file for 0x20B080-0x20B5A0 (`build/_w/rw/park/maria_run_B080_B5A0.c`) matches every function except one register
  in `func_0020B5A0` (the original subtracts in a0/v1, ours in v1/v0; statement forms, temporaries, return types and
  -O levels tried). On the way, `mar_main_close_to` `func_0020B280` matched as a normal file.
  Triage of the main near-miss pool (443 files): size 286, other 75, regs 32, order 25, imm 16, error 10.
- **Register-only main near-misses (2026-11-19).** A sweep over every order of the leading local declarations
  (with and without `#pragma opt_common_subs on`, `build/_w/rw/regsweep.py`) matched none of the 28 tried
  (the `mar_timer_set` group was left out); best scores 2-196. Reading the diffs showed that the triage's "regs"
  class also holds real code differences that the relocation masking hides:
  - `&D_x + n * 0x50` on an `int`/`M2C_UNK` extern scales the offset by 4 (`sll 6` instead of `sll 4`). Typing the
    extern as an array of the real struct (`HH_Local_TextureContext D_0120CC40[]`, `&D[n]`) or as `s8 D_x[]` fixed
    `func_0025C5E0`, `func_0025CBD0`, `func_00244F20` and `func_002462B0`. The same cast applied blindly to the 20
    other near-misses with `(&D_x + ` made them worse: their offsets are already in elements.
  - `func_0025CBD0` also calls `func_001857B0(x, ?, 1)`: the original sets only a0 and a2. A three-argument
    prototype with an uninitialized local as the second argument matches.
  - `func_001EB970`: the original has a stack frame that ours lacks (not a register difference).
  - `func_002A8790`: the 0x1000B020 base lands in a0 in the original, v1 in ours; declaration order does not move it.
- **"imm" main near-misses (2026-11-19):**
  - **Stack locals as matrices:** m2c gives every `&spXX` its own `M2C_UNK`, so the frame is too small. When an
    address is 0x30 past another local's, it is row 3 (translation) of a `sceVu0FMATRIX` (`float[4][4]`, aligned 16).
    `func_0020A5D0`, `func_0027A020`, `func_00293CF0` (two matrices, `m0[3]`/`m1[3]`) and `func_0018E320` (one
    matrix, two `sceVu0FVECTOR`) match this way; try every declaration order. 42 other near-misses still have
    `M2C_UNK spXX` locals and are worth the same pass.
  - `func_0018E320` sets a0, then a2, then a1 for `func_002BDB88(v, m, p)`: the prototype
    `(void *, sceVu0FMATRIX, void *)` gives that order (all `void *` gives a0, a1, a2).
  - `func_00132580`: `D_004C1280` is a count followed by 16-byte entries; `(s8 *)(&D + n * 4 + 1)` (element
    scaling on the `s32`) matches, the byte forms do not.
  - **Stack-local pass** (`build/_w/rw/stackfix.py`, 42 files with `M2C_UNK spXX` locals): locals used only by
    address become byte arrays sized to the gap to the next local (last one swept 0x10-0x100), all declaration
    orders. One match (`func_0025B2E0`); most of the 42 have one such local and a different real problem.
  - **Enemy state dispatchers:** `func_001423F0`, `0014D8F0`, `00155810`, `0015ECB0`, `00162410`, `0020FAA0`
    (en_bos, en_edb, en_ike, en_pap, en_red, en_oni) are `TB t = D_x; t.f[arg0[1]](arg0);` with
    `typedef struct { void (*f[6])(s8 *); } TB;` (the struct copy gives the lq/ld pair). m2c had read the call
    argument as `&sp10`.
  - Parked: the `s16[5]` table siblings (`func_001524A0`, `0015BD80`, `0015E480`, `00161920`, `00169C90`,
    `0016E6E0`): `struct { s16 v[5]; } t = D_x; func_00145120(arg0, t.v[func_00144AD0(&t)]);` matches except the
    int-to-float conversion (the original does `mtc1`/`cvt.s.w` in f12, ours goes through f0); a float local, an int
    local, no cast, `usefloatacc` and `-O1,p` don't change it.
  - Parked: `func_00181510`, `func_002452A0`, `func_0028BCE0` multiply as `const * field` where the original has
    `field * const`; swapping the source operands, division, `usefloatacc`, `fp_contract` and `-O1,p` don't change it.
- **`m2c_batch` extensions (2026-11-19).** `tools/m2c_rewrite.py` adds `bytes_` (byte-offset externs as `s8 D[]`),
  `sp_locals` (address-only `spXX` locals as byte arrays sized to the next offset, ascending), `copies` (field runs as
  one struct copy), `voidp` (prototypes with `void *` for address arguments) and `cse`; `tools/m2c_batch.py` adds a
  declaration-order sweep on the closest variant (`--decl-max`, default 40) and `--parked` to rescue the drafts in
  `src/nonmatching`. It reproduces 7 of 10 hand matches from this round. The first unattended run (3.5 h: parked
  drafts, then 945 unmatched mwcc functions up to 0x400 bytes without drafts) matched only 4 (`func_001402E0`,
  `00198090`, `00184C90`, `001A95F0`), plus `0017D110` on a rerun after a `passthru` crash fix: what is left mostly needs per-function ideas, not more blind variants.
- **Compile fixes for m2c drafts (2026-11-20): `tools/m2c_fixc.py`.** Of the 176 drafts mwcc rejected, 60 now
  compile: undeclared `spXX` reads become fields of one stack struct at the original offsets, reads of "unset"
  argument registers become parameters, the function's own conflicting context prototype is dropped, and `mw_fix`
  casts the operands on lines rejected with `illegal operand`/`type mismatch`. Most of the rest read callee-saved
  registers they never set (`saved_reg_s0`, `saved_reg_gp`). New rewrites: `gap_args` (an uninitialized local for an
  argument register the asm never writes; reproduces `func_0025CBD0`) and `byteidx` (`T = i * K; &D + T` scales T
  again: `(M2C_UNK *)((s8 *)&D + T)`). Rerun: `func_00176300`; by hand on top: `func_0013E9A0` (byteidx + an `s16`
  store), `func_00189950` (the call result in a local before the add fixes `addu` operand order).
- **Scoring fix and overlay recipes (2026-11-20).** `permute.score` compared a compile that came out short only with
  the original's first bytes, so drafts mwcc folded to `return 1` looked like near-misses (001D9450 scored 6, now
  410); missing bytes now count. A rerun of `ov_auto.py` (149 functions up to 0x800) matched nothing; by hand:
  - gy_hxe 01F25670: `Q16 sp10 = D;` (16-byte struct copy gives lq/sq) and `&sp10` as the 5th argument (t0).
  - gz_ryb 01F25C50: a chain of `beq` to one label followed by `b end` is a `switch` with shared case bodies, not
    `||` (that ends in `bne`). mwcc compares the cases in reverse source order, and builds the constants from one
    shared `lui`. Small externs passed by address (`s32 D`) come out `gp`-relative; declare them `s32 D[]`.
  - Main: 0027D790 `(D != 0) ? 1 : 1` gives `movz` (`== 0` gives `movn`).
- **Switch rewrite (2026-11-20).** `m2c_rewrite.switches` (also tried by `ov_auto`) turns a chain of 3+ `==` on one variable, or `!=` chains guarding a `return`, into a switch with shared case bodies, labels in reverse m2c order. It reproduces gz_ryb func_01F25C50 unattended, but the rerun over the parked main drafts and the 147 unmatched overlay functions up to 0x800 bytes matched nothing new: the remaining misses are not switch-shaped.
- **Hand pass on the closest misses (2026-11-20), 12 matches.** gx_xmx 01F28690: small externs and the local declared as arrays (the externs were gp-relative and the frame too small otherwise), 0 for the 5th argument m2c left unset. gz_erb 01F25D00 and gz_erc 01F25E90 are ports of gz_emr func_01F25D60 (the float compare register order comes from `a = y_pos; y = -4000.0f; if (!(a <= y))`, which no spelling of the m2c draft reproduces). `tools/dedupe.py --fuzzy` then gave 3 ports directly; its four "constants ambiguous" cases were raw-address globals at other addresses (gz_erb/erc/esu ports of gz_emr func_01F260D0, gx_tww 01F29380 from gx_twe 01F27A20 with 0x1D -> 0xA), ported by renaming the D_ symbols. In main: boat_right 0025EF40 (`case 1: break;` with case 2 last, no break), ktVif1Ot2AppendFake 00127730 (Append with the tag written to a 4th argument), spkDmatoSPR 001772F0 (func_00177370 on the D4xx channel registers). Check a matched sibling with dedupe before hand work on a near miss.
- **Second hand pass (2026-11-20), 3 matches.** gz_lak 01F26DE0 (if/else instead of m2c's early returns, float globals as plain `f32 D[]`, -O2,p), gy_hzf 01F27E50 (the `Msg` struct of gy_hzf func_01F281A0), gy_hzf 01F26190 (state machine in the gz_lrn func_01F26150 style; m2c dropped a 3rd argument of func_1B6050 and reads the 5th argument, in $t0, as unset: it was 0x80). Tooling from this: `m2c_fixc.arg5` takes a 5th argument from the `$t0` constant before the call; ov_auto also tries scalar externs as arrays and the top address-taken stack local sized to the end of the frame (reproduces gx_xmx 01F28690). A full ov_auto rerun with these found nothing new. Parked: gx_fst 01F272F0 (`sqrt.s`, raw word 0x460C0304; mwcc has no sqrt intrinsic, so it needs an inline-asm idiom nobody has found yet), gy_psn 01F266F0 (Msg filled twice; CSE keeps the field addresses in s-registers with `opt_common_subs` on and the frame grows with it off), gx_xhv 01F25500 (large state machine).
- **Third hand pass (2026-11-20), 8 matches.** gy_pss 01F263A0 (array externs for the per-access `lui`, prototyped float callees so 1.0f is not promoted to double, `opt_common_subs off` with 2.0f held in a local to get it in f20 across the call, `+=` for the load-then-constant add order), gx_awx 01F26910 (the gx_aex 01F25500 state machine; the 16-byte stack local zeroed through `*(__int128 *)&q = 0`, and a cast on func_25D940's 2nd argument makes mwcc evaluate it first, -O2,p), gx_twe 01F263E0 (gx_tww 01F25500 style with the stray nop after the fallthrough ST), gx_tww 01F29550 and gx_twe 01F275C0/277F0/27BF0 (the gx_tww 01F29380 timer family: a dedupe miss because the func_1B7130 ids differ, plus a random override of the first state in the twe ones), gx_tww 01F283A0 (gz_lrn style; func_1B6050 has a 3rd argument, func_1D1100 takes a u64). Check the matched functions of the same overlay for the family before writing a state machine from the m2c draft. Helper caveat: a diff that compiles without `-sdatathreshold 0` puts small externs on gp and shows false differences; compile with `permute.compile_src` (`build/_w/ov/cc.py`). Our objdump listing also drops the two nops after `div`, so compare with nops removed and confirm with the link. Still open: gx_awx 01F272A0 needs jump-table rodata, which the overlay link does not check.
- **Fourth hand pass (2026-11-20), 27 matches: the event state machines.** Most remaining overlay misses are one family of event scripts (`switch` on D_1137720, `ST(n)` sets the state and clears D_1137718, states fall through, the shared calls func_1B6990/1B61C0/1B69D0/1F0F30/1D1100(0, u64)/1B57F0, `return 1` from state 0xD). Matched: gz_ryb 01F25650, gx_twe 01F27FF0/25530, gx_aex 01F25960, gx_aey 01F25500/257D0/27B50, gx_xmy 01F25C60/25910, gx_xmx 01F27BD0/25530, gy_psn 01F25B20, gz_lre 01F25E10, gy_hzf 01F25A10/27F70, gx_awx 01F26DD0, gy_hxf 01F25B80/25900/25530, gx_fst 01F25500, gy_hrf 01F263C0, gy_hyf 01F25530/25AC0, gx_toi 01F259A0, gy_dlz 01F259B0, gz_ryf 01F26DE0, gx_tww 01F26160. Recipe: write the C straight from the asm in the gx_tww 01F25500 style (volatile scalar externs, the ST/PL macros, unprototyped callees except float-taking ones, `opt_common_subs on`); a 0.0f kept in f20 across states means `opt_common_subs off`; a stray nop before a case label is `asm { nop }` after the preceding ST; a missing `b` means a `break` where a fallthrough was assumed; two stores of one load are a chained assignment; a value tested before a later call's result is a local taken before the call. Helpers (git-ignored, `build/_w/ov/`): `fam.py` ranks each miss against matched functions by opcode similarity (this found every family above), `sm.py OVL ADDR` prints a state machine as calls with their arguments, ST(n) and branches, `rr.sh` gives a register-level diff, `ic.sh` installs and commits on a byte-identical link. Parked: gx_tww 01F257C0 and gy_psn 01F25E10 (dispatch constants reused from registers), gx_obs 01F25700 (`mtc1 v0,f12; cvt.s.w f12,f12` for an int result passed as a float; ours converts through f0), gx_tww 01F27150 (float vector state, not tried).
- **Fifth hand pass (2026-11-20), 7 matches.** gx_aey 01F27390 (func_21D800 takes a `double`, passed in a GPR), gx_awy 01F259D0, gx_aey 01F25B30 (a clock string built with `/ 60`, `% 60`, `/ 10`, `% 10`), gz_ryf 01F26050 and 01F26310 (a table of {set, clear} item-flag pairs and counters capped at 999), gx_tww 01F257C0 and gy_psn 01F25E10. The "dispatch constant reused from a register" cases parked earlier are ordinary output: when a case body uses the same constant as a `case` label (`ST(0xD)` in another state, `func_1B58C0(0xA)` in case 0xA, `func_11FF20(PL, 1)` with case 1 present), mwcc reuses the compare register by itself; write the plain C. Fades: an `FI` union (`union { f32 f; s32 i; }`, non-volatile) for D_1137700 gives the original register use for `D.f -= k * f()`. Parked: gy_psn 01F26290, gz_ryf 01F26700, gx_tww 01F27850 (the fade-in `if (!(D.f <= 1.0f)) D.f = 1.0f;`: the original stores the 1.0 through the GPR that built the compare constant, `.f =` stores the FPR and `.i = 0x3F800000` moves the add to another register), gz_rxf 01F27EC0 (a 0.0f lands in f20 across calls with CSE on, and CSE off changes the fade registers), gx_fst 01F257C0 (only the a0/a1 order of the last func_120FB0 call; a non-volatile `*(s32 *)0x3FF780` fixed the other calls), gx_aey 01F26940 (VU0 `vftoi4`), gx_aot 01F25530 (the gx_obs 01F25700 int-to-float conversion). Helper fix: `rd.py` now keeps branch registers (it hid a swapped test once).
- **Sixth hand pass (2026-11-20), 6 matches.** gy_hyf 01F25900 (FI timer), gz_rzf 01F26D60, gx_twe 01F28CB0 and gx_aee 01F25C60 (GS packet setup in the gz_emr func_01F26600 style: volatile raw-address stores, a shared `hi` for 0x10000000, `Pkt` cursors), gz_rxb 01F271A0 (needs `opt_common_subs on` so the 0xD0000 upper half is shared between the two room-id compares), gx_aee 01F25500. With `opt_common_subs off`, a 16-byte struct copy whose address is then passed (`q = D; f(&q)`) only matches as `s = &D; *(p = &q) = *s; f(p)` (source address, then destination, then lq/sq). gx_bow 01F25500 shows the fade-in can match (`D.i = 0x3F800000` with CSE on), so the psn/ryf/tww fade parks are about something else in those functions. Parked: gx_bow 01F25500 (two `m.s42 |=` on a stack Msg: CSE keeps `&m.s42` in a register, CSE off breaks the fade; bitfields and volatile casts did not help; same cause as gy_psn 01F266F0). Caveat: `rd.py` ignores immediates, so a wrong float literal only shows at link.
- **Seventh hand pass (2026-11-20), 2 matches and one tool fix.** gy_hzf 01F25D10 (a Msg filled in a loop over four rectangles; here CSE keeping `&m.s42` in s1 is what the original does) and gx_awy 01F25530. The latter keeps `i` and the table pointer in a0/a1 across calls to func_01F25500: mwcc only does that when the callee is `static` and defined earlier in the same file, so func_01F25530.c now holds both functions (func_01F25500.c removed). `tools/link_overlay.py` skips nop-only padding after the last function of such a multi-function object, since the object's 16-byte alignment supplies it; all overlays relink byte-identical. Look for this when a caller keeps values in caller-saved registers across a call to a small local function. **Blocker found:** 12 functions (gy_hzb 01F25C40, gx_awx 01F26330, gx_bow 01F25500, gx_tww 01F27CE0, gx_xmx 01F27100, gy_hzf 01F27320, gy_psn 01F266F0, gz_rxf 01F283B0, gz_ryf 01F26B60/27C60, gz_rxb 01F26430, gx_aey 01F25F80) have `mfc1 v0,f0` followed directly by a use of v0 (`sb v0,0x4F(sp)`, the Msg alpha `(s32)(128.0f * a)`); our mwcc always puts a nop between them. The scheduling/peephole/lifetimes pragmas and other conversion target types do not change it, and u8/u32 targets call a helper instead. Parked: gz_ryf 01F25500 (a1/a2 swapped in two table loops).
- **The mfc1 hazard nop (2026-11-20).** Survey of every `mfc1 rX, $fN` in main text.s (build/_w/ov/mfm.py): in functions matched from mwcc C the next instruction never uses rX (187 sites, the scheduler put an independent instruction there); every site where the next instruction uses rX directly is either unmatched (69 in main, 12 in overlays, plus 16 without a conversion) or comes from an asm block or ee-gcc. Our mwcc always puts a `nop` between `mfc1 rX` and a use of rX, inside `asm {}` blocks too. So the original toolchain did not insert this hazard nop and ours does: a compiler difference, not a source idiom. Things that do not remove it: the scheduling/peephole/opt_lifetimes/trunc/gencvtcheck/usefloatacc/dividefix pragmas, other conversion types, `-O2`. `#pragma schedule on` fills the slot but also reorders everything else. The intrinsics `__I_cvt_w_s(fd, fs)` and `__I_mfc1(rt, fs)` exist (they take register numbers and emit the raw instruction) but C cannot read their result. Raw `.word` mfc1 in an asm block would hide the def from the hazard check but needs hard-coded registers. Simulating the nop removal on gy_hzb 01F25C40 and gx_bow 01F25500 leaves other CSE/register differences, so the fix alone does not finish those two. Options: an opt-in object post-pass (delete that nop, shift branches, relocations and symbols), like `tools/eegcc.py --orig-nops` does for gcc, or patching the compiler's hazard table.
- **`tools/mwcc_post.py` / `--orig-mfc1` (2026-11-20).** Opt-in per file: put `--orig-mfc1` in the CFLAGS comment (`/* CFLAGS: -O1,p --orig-mfc1 */`) and `permute.compile_src` (used by link_overlay, ov_auto and the scorers) runs the post-pass, which removes the nop between `mfc1 rt` and an instruction reading rt, shrinks .text in place, re-aims branches (self-checked), and shifts relocation offsets, R_MIPS_26/R_MIPS_32 addends against .text and .text symbols. Single-function objects only (or nops in the last function). All overlays relink byte-identical with it in place. Not wired into the main Makefile yet. Not yet used by any match: on gy_hzb 01F25C40 the nop is gone but the a2/a3 argument order and CSE choices still differ.
- **`--orig-mfc1` follow-up (2026-11-21).** The main Makefile honours the flag too (strips it from the CFLAGS comment and runs `tools/mwcc_post.py` on the object); `make link` stays byte-identical. First match with it: func_00152510 (src/main/Enemy/en_edb, between enEDBSetCartridge and enEDBGetAimingSpeed): the m2c draft was already right, the nop was the only difference. Fixed a false alarm in the post-pass's branch self-check (a branch whose target is another re-aimed branch). Re-testing every src/nonmatching draft of the 85 main-code functions with the pattern gave no other match: the drafts differ elsewhere. ov_auto (which now adds the flag by itself) on the 12 blocked overlay functions: no matches, scores 70 (gy_psn 01F266F0) to 272. Parked: gy_hzb 01F25C40: with the flag and CSE off only `func_1B8BE0(D_11444C0, 2, -1, -1)` differs (the original copies a2 into a3, which needs CSE), while CSE on keeps `&m.s42` in s0 and a float constant in f20 across the two blocks; the scheduler also fills the mfc1 slot with an independent instruction when one is free, so the post-pass is not the whole story. gx_bow 01F25500 has the same CSE trade-off. The other ten were not tried by hand. Since the drafts now only need the C to be right, the main-code sites are worth retrying when their functions come up.
- **Unattended overlay matcher: `tools/ov_auto.py`** (run inside WSL). For every unmatched overlay function, smallest
  first, it makes an m2c draft with the beta-symbol prototypes as context, rewrites it in the matched style (symbols
  typed from the asm access, fallthrough state machines with `if (!x) break;`, a shared `return 0`, compound
  assignments) and sweeps CSE on/off, volatile/plain, `-O1,p`/`-O2,p`, `asm { nop }` placements and a short permuter
  run. A zero score is installed, linked with `tools/link_overlay.py` (missing symbols added) and, with `--commit`,
  committed locally; anything else is rolled back and kept in `build/_ovauto/` with its score. Summary:
  `build/_ovauto/summary.txt`. On functions already matched by hand it reproduced 8 of 22; a 24-minute test run
  matched gy_hyf 01F25E20 (parked by hand) and gy_hzf 01F28650. Usage:
  `wsl -d Ubuntu-24.04 -- bash -c "cd <repo> && python3 tools/ov_auto.py --commit --hours 8"`.
- `build/_w/rw/inst.sh OVL FN "msg"` (git-ignored) installs a draft, links the overlay, appends any undefined `D_`
  symbol to `config/ntsc-u/overlay_syms.txt` and commits only on a byte-identical link. `build/_w/rw/cnt.sh` counts
  real diff lines and reports compile errors instead of 0.
- **Diff filter caveat, again:** a filter that drops every line with a branch on both sides hides `bc1t` vs `bc1f`.
  `build/_w/rw/cnt.py` normalizes only targets and relocations and compares the mnemonics.
- **Dispatch-constant reuse is not a goto chain either:** rewriting gx_obs 01F25AD0 as `if (s == K) goto ...` keeps
  the same register difference.
- **diff filter caveat:** the quick `grep -v ',0$'` relocation filter also hides argument-order differences
  (`addiu a0,v0,0`); always confirm with `link_overlay.py`.
- **Switch dispatch constants reused.** In gy_hzf 01F25EF0/01F26040, gx_obs 01F25AD0/01F25C50 and gy_hyf 01F25E20 the
  original keeps a case constant from the dispatch compare in a register and reuses it in a case body (`sw v1` of the
  0x1C state, a1 = 1 as a call argument), with the switch value moved to a0. Our build rematerializes the constant.
- **Unfolded float constants:** `800.0f * 800.0f` is folded by our mwcc; gx_twe 01F28330 multiplies at run time, which
  `r = 800.0f; r = r * r;` reproduces.
- **Constants shared through a register** (0x10000000 used for both `|4` and plain stores, 0x70000000 for two end
  tags) need a local.
- **Copies across overlays:**
  - The same event steps appear in gz_emr, gz_erb, gz_erc and gz_esu, and differ only in addresses, symbols and the
    room id. `dedupe.py --fuzzy` remaps symbols but not literal addresses.
  - `build/_w/ovcopy.py SRC_OVL SRC_FN DST_OVL DST_FN` maps literal addresses (including the `lui 0x1F30000` plus
    negative-offset form), `D_` symbols and call targets line by line from the two asm listings. Patch any differing
    room id by hand.
- **Parked:**
  - gx_xap 01F25530: the address argument order (try the typed-pointer fix above).
  - gx_aey 01F29410, gy_hrf 01F26AF0: the f16 compare. gy_hzb 01F25E40: a stray nop before a case label.
  - gx_twe 01F28F90, gz_erb 01F26900: the f16/f15 compare registers, as in gz_emr 01F268C0.
  - gy_hyf 01F25E20: the first case constant (0xD) sits in a1 in the original; the identical gz_rxb state machines
    use v0 and match.
  - gx_bow 01F25500: not tried yet (large local struct built field by field).
  - gz_ryb 01F25C50: two `||` chains whose branches the original does not thread (`beq ...; b end`); five forms tried.
  - gx_awx 01F272A0: an empty 8-case switch through a jump table; not tried.
  - gx_twe 01F275C0: an a2 constant is shared (CSE) differently (01F27A20 matched with symbols + the pragma).
  - gy_hxe 01F25670: t1 holds a copy of a1 in the original.
  - gz_emr 01F268C0: the compared global lands in f16 in the original; a local, a `register` local, an inline
    helper and a cast all give f1.

## Main-executable draft pass (2026-11-21), 50 matches

The 455 drafts in `src/nonmatching` were ranked by a register-aware diff that ignores immediates
(`build/_w/main/rank.py`, git-ignored: each draft compiled through `permute.compile_src` at its own flags plus
-O0/-O1,p/-O2,p/-O3,p/-O2,s with and without `--orig-mfc1`, or the ee-gcc variants; both sides disassembled with the
same objdump). Score 0 there still allows wrong immediates, and most of the near-zero drafts were exactly that.

Matched (each one commit, `make link` byte-identical): 00107BF0 001124F0 001281C0 00128690 00128D00 0012B190 00130930
0013F0B0 0013FD10 0015C250 001644C0 00165380 0016A480 0016E750 00176370 00182560 00186DC0 00198950 0019FAE0 001C3FE0
001CE920 001D17A0 001D2FE0 001F1A00 00213F80 00213FE0 0022E7B0 00237970 002412A0 0025B3D0 0025C880 0025EED0 00262FF0
00270C90 0027E760 0027FC90 00288950 00289F50 002A94B0 002AA1F8 002AA220 002AA250 002AA2E8 002AA318 002AA340 002AA368
002B0C68 002BA038 002BC6A8 002BDA40.

What fixed them:
- **m2c's double scaling.** `extern M2C_UNK D;` is s32, so `*(&D + i * 4)` or `&D + (i << 6)` scales twice. Type the
  extern as an array of the real element (s32/f32 arrays, a 6-byte or 64-byte struct, `s16 D[][8][16]`) and index it.
  Stack locals m2c sized at 0x10 are often a 64-byte matrix (frame size gives it away).
- **Callee prototypes with floats.** `enSoundCall` (func_0014AB90) is `(int, float, int)`; m2c passes the float as a
  third int (`0x3F800000`). `build/_w/main/sndfix.py` rewrites the drafts (5 matches here, 7 more drafts improved).
  `shSway1f(f32, f32)` and float-returning callees (func_002A4278) need prototypes too, or mwcc calls `fptodp`.
- **switch order:** mwcc tests the cases in reverse source order and lays out the bodies in source order. A case that
  only `break`s is merged into the end; `return r;` (001CE920) or a separate `case 0: break;` keeps its own block.
  An `&&` chain of `!=` tests that ends in a shared call is a `switch` with `default` (001644C0).
- **Argument evaluation order:** a type-changing cast on an argument (`(s8 *)x`, `(void *)D`) makes mwcc evaluate
  it before plain-variable arguments (001D17A0, 001D2FE0, 00237970). A short parameter in the prototype does the same
  for an `lh` argument (0013FD10).
- **Constant-address stores:** `T **p = D;` then `p[0] = x` is folded into `lui at; sw 0(at)`; the original stores
  through p. `(T **)(u32)D` stops the fold (00262FF0).
- **64-bit shifts:** `(arg0 << 36) >> 36` on a u64 miscompiles to a 32-bit zero extension in one expression; as
  separate statements (`u64 t = arg0 << 36; t >>= 36;`) it gives `dsll32/dsrl32 4` (0027E760).
- Smaller ones: nested ternary for a clamp that keeps the `b` after the last arm (00107BF0); `else { return; }` keeps a
  `b end` (00130930); a separate loop counter (0025C880); a 64-byte struct copy for an 8x8-byte loop (001124F0); an
  8-byte struct returned as `*(u64 *)&s` (0022E7B0); `max.s/min.s` and the final `mov.s` as gcc inline asm with
  register variables (0025B3D0); `sync` as `__asm__ volatile` (002A94B0); the small gcc wrappers that store their
  arguments into a stack block before calling (002AA1F8 family, 002BA038, 002B0C68, 002BDA40).

Parked (drafts updated where the fix got closer):
- 001850C0: the original has a dead `paddub v0,a2` (an inlined helper's return value?); inline helpers and returns
  did not reproduce it.
- 0019A640: one extra loop-exit nop before the epilogue in ours.
- 001697E0, 001C7F20: the original branches to a `b end` instead of threading it; `return`, `goto`, empty else tried.
- 00130200: the 5th argument (t0) is computed after the constant args in the original; casts, locals, prototypes no.
- 0021E600/0021E6F0: t0/t1 hold call results across further calls to func_0021E040 (a `return 0` stub). mwcc does
  this when the callee's body is visible (confirmed with a static copy), but the stub is 0x5C0 bytes away, so the
  object cannot be placed contiguously by `tools/link.py`.
- 00193450, 00241440, 0025D0D0, 00131460: one operand-order or destination-register difference left; 600 permuter
  iterations found nothing.
- 0015EA00, 0015E990: after mfc1 the original schedules two instructions before the use (toolchain, with
  `--orig-mfc1` the nop is gone but the order is not).
- 002B8B28 (ee-gcc): our gas does not fill the `jr` delay slot with the expanded `dsra ...,32` macro; the original did.
- 002BC8F0/002BCD78 (ee-gcc): `*a0 += a1` lands in v0 instead of a1.
- 002AA278/002AA2B0/002AA1B0 (ee-gcc): an extra `move v0,a1` / uncached-pointer constant in the args block.
- 001BAAB0: the original keeps a dead `slti at` range check without a branch.

## Automated main-executable pass (2026-11-21), 16 matches

Two cheap, mechanical passes after the hand pass above. Helpers are scratch scripts in `build/_w/main/` (git-ignored); the
only committed tooling change is `tools/m2c_batch.py --nm-dir DIR` (parks near misses outside `src/nonmatching`).

- **m2c regeneration** of the 1181 main functions that had no draft (903 mwcc, 278 ee-gcc), `--rewrite --install --park`:
  9 byte matches with no hand edits (func_00107720, 0025A210, 0025BA10, 0025C9B0, 0025CA70, 0025CB20, 0025DE80,
  002841B0, 002A5BA0 [gcc -O2 -G0]). 1018 near misses parked in scratch; score distribution (register-aware diff,
  immediates ignored): 13 at <= 10, 62 at <= 20, 323 at <= 40, 748 at <= 80.
- **auto.py hill-climber** over drafts: real callee signatures from matched definitions (re-interleaving float
  arguments, which m2c lists after the ints), `extern M2C_UNK` scaled offsets rewritten as byte offsets or typed stride
  arrays, unset `$aN` reads turned into parameters, one-argument casts. A change is kept only if the masked byte score
  drops. On the 323 closest regenerated drafts: 7 matches (6 by the byte-offset rewrite, mostly the Effect2
  `hh_class_flame_*`/`smoke` family at `-O1,p`, 1 by a prototype), 32 more improved. The pass over the older
  `src/nonmatching` drafts (already hand-adjusted, 410): no match, 28 improved (mostly casts; func_001C91F0 415 -> 134
  by the byte-offset rewrite). Improved texts are in scratch, not in src/nonmatching.

Lesson: the m2c double-scaling of `&D + i*4` on an untyped extern is the single most common cheap fix; it is worth
applying to every new m2c output before anything else.

## Hand pass on the closest regenerated drafts (2026-11-21), 32 matches

The 55 regenerated m2c drafts at score <= 20 that the automated pass left. 32 matched by hand; the other 23 are in
`src/nonmatching`. Fixes that worked, roughly by frequency:

- **Wrong argument lists from m2c.** It drops arguments it cannot see being set (a 5th argument in `$t0` became
  `M2C_ERROR`; a constant `li t0,2` after a struct address was missing; a 7-argument call collapsed into an empty loop body)
  and invents arguments from stale registers. Read the original `a0..t3` setup before the `jal`.
- **Stack locals sized by m2c's guess.** Make the frame size match by sizing structs and arrays from the original offsets
  (`addiu aN,sp,K` before calls): a 4x4 matrix (`f32 m[16]`, 5 Effect2 `hh_class_*` functions), 0x40-byte structs,
  4-byte out-parameters declared in address order.
- **Loops.** A `b` to a test at the bottom is a `for`/`while`; m2c's `goto` loops compile with the test at the top.
- **Prototypes.** `(s32, f32)` callees (float in `$f12`), `s64` parameters (`dsll32/dsra32` sign extension before
  the call), `u64` constants (`li/dsll/ori` chains).
- **Pointer differences.** `mult 0x78787879` after `subu` is `(T *)p - (T *)base` for a 0x110-byte struct.
- **Compare form.** `0.0f < x` vs `x > 0.0f` decides `c.lt.s` vs `c.le.s`+`bc1t`; `x <= K-1` instead of `x < K` gives
  the `slti at` form in if-chains; `*= -1.0f` keeps the `mul.s` operand order that `x = x * -1.0f` swaps.
- **Stray nops** at block ends: `asm { nop }` (see the interpolation section).

Still open (in `src/nonmatching`):
- `func_0024EAB0` family (13 functions, `-O2,s`, divisor 100/150/200): 10 off. Only the argument copies at entry
  differ: the original copies `a0..a3` into temporaries in order (`a0->v1, a1->v0`) before setting up the call; ours
  computes `arg0 + 0x10` first. Casts, local copies, an inline wrapper, other flags and 1500 permuter iterations did not
  help. Three `nop`s after `div.s` before the call need `asm { nop nop nop }`.
- `func_002BC828`/`func_002BCB68` (gcc): register choice for the two mask constants.
- `func_002187D0`: a `mov.s` copy of the sum before the divide.
- `func_00182B30`: `s0`/`s2` swapped. `func_002B6C38`: register choice (gcc).
- `func_001098C0`: a call with only `a2` set (`a0`/`a1` left over from the previous call).
- `func_00248E80` (switch at `-O1,p`), `func_001A26B0` (float clamp branches), `func_002BA330` (the call is now
  correct, `func_002B75C0(temp_s0)`, but register allocation is further off than m2c's text).

## auto_fix with asm-driven transforms (2026-11-21), 37 matches

`tools/auto_fix.py` now reads the original instructions through `tools/asm_facts.py` (argument registers set before
each `jal`, constants built in them, copies of the function's own parameters, frame size) and adds transforms for the
hand-pass idioms above: call arguments and prototypes from the original, pointer differences, goto loops as
while/for, stack resizing and declaration swaps, s32 temporaries, compare spellings, `asm { nop }`. Validation: from
the raw m2c text of the 32 functions matched by hand, 11 match automatically. Helpers moved out of scratch:
`tools/rank_drafts.py`, `tools/draft_diff.py`, `tools/promote_draft.py`.

Full run (about an hour, 8 workers, 400 candidate compiles per draft):
- 956 parked regenerated near misses: 31 matches, 566 more improved. 20 of the matches are one family: Effect2
  functions calling `func_002BCED0(handle, reg, u64 value)`, where m2c printed the 64-bit constant as a 32-bit shift.
- 428 drafts in `src/nonmatching`: 6 matches, 109 improved (committed in place).

Most matches came from `args`/`proto2` (prototypes with `f32`, `s64` or `u64` parameters), then `icmp`, `widen` and
`while`. Parked near misses (and their improved texts) remain in git-ignored scratch, not in `src/nonmatching`.

## Hand pass on the 21-40 tier after auto_fix (2026-11-21), 37 matches

The 364 drafts (src/nonmatching plus parked m2c near misses) at a masked byte score of 21-40 after the auto_fix run,
worked closest first by number of differing instructions. 37 matched (one of them, 00194DB0, outside the tier but the
same idiom), each one commit with a byte-identical `make link`.

Matched: 00104150 00104FE0 00105F40 001063B0 00106990 00106BB0 001071C0 0011E150 00145CD0 001461D0 00146200 00176820
00188650 0018E3F0 00194DB0 001A6410 001B29B0 001C1830 001CC6F0 001D9D50 001E0F60 001EB3D0 00206CF0 002074B0 00207A50
0021AFB0 0021E060 00221C60 002227C0 0023C710 00243BD0 0024B050 00261090 00261180 00261910 002869E0 00286A40.

Idioms:
- **Chacter `m3_*` scripts** (16 matches). `HumanXXXFunction(s8 *p, s32 s)`: the switch value is loaded into the
  second parameter (`s = p->0x14`), which puts it in `a1` and leaves `a0` alone. `func_0011ED50()` takes no arguments
  and returns `s16`. `shCharacter*AnimeSet[P]`: `func_001202F0(p, 0, 2, &tab[n - K], base[n] + func_0011ECC0(p, n - K))`,
  with `tab` a 12-byte entry array and the second call's result as the 5th argument (`t0`).
- **`lq`/`sq` read by m2c as `long long` moves** at 16-byte strides: `__int128` fields, a 64-byte `{ __int128 v[4]; }`
  element (0024B050), a 144-byte quadword union copied by value (001C1830), a clear loop written unrolled by four
  (00188650). `lq t6/t7` pairs are the inline asm matrix copy (vbSetWorldScreenMatrix style).
- **`fabsf`**: our mwcc has no intrinsic; `inline float fabsf(register float x) { asm { abs.s x, x } return x; }`.
- **Uninitialized switch result**: m2c's `default: return (x == 0) ? K : M2C_ERROR(unset $v0)` is `s32 r; switch (x)
  { case 0: r = K; ... } return r;` (gives `movz`; 002869E0, 00286A40, 00194DB0). A case that keeps its own `b end`
  block is `case N: r = <the preloaded value>; break;` (001CC6F0).
- **Callee parameter types**: an `s16` callee parameter sign-extends (`dsll32/dsra32 16`) at each call while the
  caller's own parameters stay `s32` (001D9D50); a float parameter declared first makes mwcc load `$f12` before the int
  arguments (00243BD0, 00146200).
- **`(T *)(u32)&D`** keeps a global's address in a register so a field is read through it (0018E3F0); a cast on two of
  the arguments evaluates them before the others.
- Globals read into locals in source order (00145CD0); `x %= y` loads `y` first (0024B050); `-O3,p` fills the `jr`
  delay slot with the last store (0023C710).

Tooling: `tools/auto_fix.py` gains `fabs` (the inline helper above) and `q128` (`long long` fields at 16-byte offsets
as `__int128` when the original moves quadwords). On the 80 drafts that use either, no automatic match but 25
improved (0023C710 22 -> 2, 00188650 26 -> 12, 00243BD0 90 -> 2, 00146200 52 -> 2; finished by hand above).

Still open (improved drafts in `src/nonmatching` with a `NON_MATCHING` note): the six `s16[5]` siblings of 001524A0
(4: `mtc1`/`cvt.s.w` scheduling), 00149910 (11: mwcc folds the `+0x10` into the asm offsets), 00281810 (10), 002A5098
(6, gcc register), 002BA668 (17, gcc CSE), 0012C2E0 (24), 002658E0 (16, s0/s1), 0016FE50 (11), 002428D0 (28: the
original keeps a branch around an empty `if`). Not improved: 00105C10, 00106790, 002225E0 (`a0` live across a call to
the file's `return 0` Init stub; a combined file with the stub, global or static, still reloads `a0`), 001C6730,
00218A20, 0021CA00 (same effect for a2/a1/t0 across a non-adjacent callee), 0013D9F0 (`addu` operand order), 00185830,
00216720 (saved-register order), 001C4140 (big-offset address form), and the gcc ones not tried. Scratch for this pass:
`build/_w/t2140/` (diffs, variants, the auto_fix outputs for parked drafts).

## auto_fix switchr/narrow/ffirst and a second 21-40 tier hand pass (2026-11-21), 40 matches

`tools/auto_fix.py` gains three transforms from the previous hand pass: `switchr` (m2c's uninitialized switch result,
`default: return (x == K) ? V : M2C_ERROR(unset $v0)`, as `T r; switch (x) { case K: r = V; break; ... } return r;`,
fallthrough labels in value order), `narrow` (callee parameters the original narrows right before the `jal`,
`dsll32/dsra32 16/24` or `andi 0xFFFF/0xFF`, get `s16/s8/u16/u8`; m2c's shift pairs are dropped and our own `s64`
parameters become `s32`) and `ffirst` (`f32` parameters listed before the ints, in a callee prototype with the call
arguments reordered, or in our own definition). Validation: 5 of the 6 hand matches they come from match from raw m2c
(not 001D9D50, whose m2c arguments are wrong).

Full run over 1309 candidates (424 `src/nonmatching`, 885 parked `nm`/`nmg` near misses, best earlier text each):
6 matches (00147A30, 00166740, 001CD6A0 by `ffirst`; 001CE6F0, 002343F0 by `narrow`; 00147230 by `proto`, a
prototype matched since the last run), 77 improved. `src/nonmatching` improvements are committed in place; parked
texts stay in `build/_w/t3/out/`.

Hand pass over the 236 mwcc tier drafts the previous pass had not looked at, closest first: 34 matches. Matched:
0018AB10 0028B980 00238E10 00181FF0 00140EB0 001B61C0 00221840 002013C0 002445F0 00113790 0027C0D0 0025C0A0 0017A540
00198170 00245340 002467D0 00249000 0024A290 00258030 002879D0 0028BD80 00291CF0 00120DE0 002861B0 00244540 0025A1B0
0024D9A0 0012A250 001579A0 001B5C10 001A6110 001812D0 00181390 00181450.

Idioms:
- **Switch compare order**: mwcc compares a run of fallthrough labels in reverse source order (`case A: case B:`
  tests B first). m2c prints them in compare order, so reverse each run (0018AB10, 0028B980, 00144B00). A chain of
  `id == K ||` tests that the original branches as `beq` to a shared block followed by `b default` is such a switch.
- **Result preset**: `li v0,K` before a search loop is `r = K; for (...) { if (...) { r = ...; break; } } return r;`
  (00198170, 0025A1B0, 0024D9A0); a shared `return 0` block is `break` out of the loop (002445F0).
- **Own parameters reused** as the loop counter and best index (00221840), as 00221C60 before.
- **Parameter order** (s32, f32, f32, f32, ptr, ptr) fixes the prologue copy order of mixed parameters (00140EB0);
  (s32, f32, s32, s32) for the Effect2 matrix family (00245340 and its 7 siblings).
- **Argument evaluation order**: an array field passed as `arg0->x` (decays) is "simple" and keeps source order,
  while `arg0 + 0x20` is evaluated first (00245340); a loaded value kept in a temporary fixes `beq` operand order
  (002861B0: `t = D[i].a; if (t != 0 && t != arg0)`).
- **Stack/struct sizes**: a stack struct sized to the frame (001B61C0 0x44, 0025C0A0 0x40), `u16 v[8]` for a `u16`
  out-parameter at sp+N (0028B980, 00244540), `aligned(4)` on a 96-byte struct gives the 8-byte `lw/sw` copy loop
  (002013C0), a typed `int[11]` extern gives the `lq/lq/ld/lwc1` 44-byte copy (00113790), `*(__int128 *)&v = 0` for
  `sq zero` through an address (001A6110).
- **Stores through the address**: `*(s32 *)&r = x` stores via `addiu v0,sp,N` while `r = 0` stays direct (0012A250).
- `(u32)p & 0x7FFFFFFF` compiles to `dsll32/dsrl32 1` (00181FF0, 0017A540); `if/else` with two constants gives
  `li; movn` (0028B980); `asm { nop }` at the end of an else block (00238E10).
- **Soft-float double** written as C: `p[9] = 4.27f * func_002A39B8(x)` produces the `fptodp`/`dpmul`/`dptoli` calls
  (named in `config/ntsc-u/manual_syms.txt`); `D_B = D_A = k` stores `D_A` first (001812D0 and 2 siblings).
- Draft flags can be wrong: 0027C0D0 matches at `-O2,p`, not the `-O1,p` the ranking had.

Still open (improved texts in `src/nonmatching` with a `NON_MATCHING` note): 00277DD0 (2, prologue copy order),
00144B00 (4, `li v0,1` scheduled after `c.lt.s`), 001D78B0 (9, a nop before the `jal` instead of after), 00182040
(12, v0/v1 swapped), 00197800 (14) and its sibling 001979F0 (9-argument call: the original sets a3/t1 before a0),
0013D810 (20, `func_001758C0` constants loaded `$f13` first), 00183DB0 (21, the 00149910 asm offset folding),
00106FA0 (24, `movz` loop bound). Not improved: 001912C0 (saved-register order, a0 copied into s0 inside the if),
0022C110 (sign-extended copies in t3/t0 instead of t2/t3), 00219AF0 (not tried), 001EA5D0 (libgcc `__floatundisf`,
gcc-scheduled; not mwcc). About 190 of the 236 entries were not reached. Scratch: `build/_w/t3/` (`todo.tsv` worklist,
`w/` texts, `out/` auto_fix outputs, `matches.tsv`, `open.tsv`).

### Continued: rows 47-110 of the worklist, siblings and `bigoff` (35 more matches)

Matched (33 by hand, 2 by auto_fix with the new `bigoff`): 00218940 00214540 00214B10 00180EF0 00180FB0 00181080
00181140 00181200 001B58C0 00203830 00219CA0 00203740 00203A50 00203BC0 00203F50 001B71B0 0022F620 001E9FD0 0022F5B0
00261C30 001EA050 00255940 00256CD0 00258830 0028D250 0028E110 00157860 00226D60 00281ED0 00251110 0017A4C0 0025B7F0
0025B870 00285400 00282330. Nine (00180EF0 00181080 00181140 00203A50 00203BC0 00203F50 00226D60 00281ED0
00251110) are outside the tier, found as siblings of a tier match or by `bigoff`.

- **`bigoff`** (new auto_fix transform, committed on its own): `M2C_FIELD(e, T *, K)` with K >= 0x8000 as a member
  of an anonymous padded struct, `((struct { s8 p[K]; T v; } *)(e))->v`. m2c's byte-pointer arithmetic makes mwcc
  build the offset with `lui/ori` and add it, while the original reaches the member with `lui at; addu; lw -N(at)`.
  This is the "big-offset address form" listed as open for 001C4140. Over the 38 drafts with such offsets: 4 matches
  (00226D60, 00281ED0, and 0022F5B0/0022F620 by hand), 20 improved (00226EA0 63 -> 17, 00225480 99 -> 46).
- **Single-case switch**: `beq x,K,body; b end` at the top is `switch (x) { case K: ... break; }` (00261C30).
- **if/else chain vs switch**: compares against a global in source order are an `if/else if` chain, not a switch
  (00218940).
- **Register order from declaration order**: temporaries or counters declared in reverse order swap their registers
  (00256CD0: four pointer temporaries; 0025B7F0/0025B870: the inner counter declared first).
- **16-byte vectors**: m2c's `long long spN = D; asm { nop }` is an aligned `struct { f32 x, y, z, w; }` copy
  (`lq/sq` through addresses) (00255940 and 5 siblings); `build/_w/t3/vec.py` does it mechanically.
- **`-O3,p`**: the `func_002A9090`/`func_002A90A0` wrappers (001E9FD0, 001EA050) fill call delay slots with the
  prologue `sq`; a `do { if (g(a) == -1) break; } while (--n > 0)` loop.
- **Load order in compares**: `D_A > D_B / 3` loads `D_A` first (00203830 family; the globals are `s32`).
- **Caller-saved registers across same-file calls**: 0024B9D0, 001F1A40 and 0011F840 keep values in `t1`/`a2`
  across a `jal` to a function in the same file. That looks like interprocedural register allocation; not reproduced.

Also parked with notes: 001D0FC0 (16), 0018DD70 (12), 00191DE0 (24), 001E9E90 and 001E9EF0 (12 at `-O3,p`, was
38), and the bigoff improvements of 0022DBD0, 0022EF90, 002376C0. Still open from this part: the 6 remaining
00255940 siblings (0024E990, 00268800, 0026B0B0, 0026D8B0 at 2, 00269C40, 0026C4D0) are one `addu` operand order
short (the `arg0 + i * 4` index; `vec.py` regenerates their texts); the `daddiu v0,zero,K` family (001CCBC0, 001CCF50: 64-bit constant loads, no C spelling found); 00215D90 (DMA wait loops
load through `lui/ori/lw 0(reg)`); 00191DE0. About 125 of the 236 worklist rows remain (`build/_w/t3/todo.tsv`).

## Overlay pass: VU0 asm blocks and the mtc1 hazard nop (2026-11-21), 22 matches

Overlays went from 603 to 625 of 718 functions; every changed overlay links byte-identical and `make link` stays
byte-identical.

- **VU0 functions as asm blocks: `tools/ov_asm.py OVL func_X`** (13 matches). It is the overlay version of
  `tools/gen_asm2.py`: functions that use VU0/COP2/MMI are written as `asm void` blocks at `-O0`. Instructions with a
  relocation, a label, a branch or jump, or one that our assembler rewrites are emitted as `.word` taken from splat's
  listing. All 13 overlay functions with VU0 code matched on the first try: gx_aey 01F26940, gx_ast 01F25500,
  gy_hxw 01F262D0/26580, gy_hzf 01F278F0, gz_lak 01F262C0/26610, gz_lre 01F26740, gz_lrn 01F25500, gz_lrw
  01F25500/25940, gz_rzf 01F26280/264E0. Like the main executable's vector blocks, these are verified bytes rather
  than portable C.
- **The mtc1 hazard nop: `--asm-mark` and `include/asm_mark.h`.**
  - **The pattern.** 139 sites in the original convert an int to a float in place with no nop after `mtc1`:
    `mtc1 rX, fN; cvt.s.w fN, fN`. Our mwcc always puts a nop there, inside `asm {}` blocks too. It is the
    counterpart of the mfc1 hazard nop.
  - **Where it comes from.** The original source most likely used an inline-asm conversion macro. When the int was
    just loaded, the original has a nop *before* the `mtc1` instead (76 sites).
  - **How the marker works.** CodeWarrior inline asm can name C variables (`asm { mtc1 n, f; cvt.s.w f, f }`), and
    our assembler leaves out its nop when an opaque `.word` follows the `mtc1`.
    - `ITOF(i, f)` writes `.word 0x00000040` (`sll zero,zero,1`, never emitted by the compiler) after the `mtc1`.
    - `ITOF_N` does the same with the leading nop.
    - `tools/mwcc_post.py --mark` deletes the marker words. It is enabled with `--asm-mark` in the CFLAGS comment and
      honoured by the Makefile and `permute.compile_src`.
  - **Folded word loads.** For an int loaded with `lw`, mwcc folds the `lw` and the `mtc1` into one `lwc1`, at the IR
    level and even inside asm blocks. A hard `$v0`, a `register` variable, a volatile load and GCC-style `__asm__` all
    gave the same result. `ITOF_W` keeps the GPR live with a dummy `sw i, 0($sp)` behind a second marker,
    `.word 0x00000080`, which makes the post-pass delete the marker and the instruction after it.
  - **Matches with it (9):** gy_hrf 01F25A60 and its copy gy_hbb 01F267A0; gz_emr 01F25500 and its ports
    gz_erb/erc/esu 01F25500 (frame-table loops); gx_obs 01F25700 and gx_aot 01F25530 (the int result passed as a
    float, parked since 2026-11-20); gy_dlz 01F26ED0 (spawn table).
  - **Other findings:**
    - `x = tbl[i][0]` declared before the float temporaries decides which of f1/f2 they get.
    - The 5th argument of a spawn call is loaded first when it goes through its own local.
    - gz_emr's bss words at 0x1F27B00 and 0x1F27B08 (and the equivalents in the other gz_er* overlays) are now
      `D_01F27B00`-style entries in `config/ntsc-u/overlay_syms.txt`.
- **Family search among the misses themselves** (`build/_w/t3/ufam.py`, opcode similarity of unmatched against
  unmatched) found the identical pairs gy_hbb/gy_hrf and gz_lrn/gz_lrw, and the gz_emr/erb/erc/esu group. Porting
  between them is cheaper than matching against already-matched functions (`fam.py`).
- **Parked** in `build/_w/overlays_nonmatching/` (git-ignored, overlay names collide in `src/nonmatching`):
  - gy_hrf 01F25D00 (twin: gy_hbb 01F26A40) is the CSE trade-off again. CSE on matches the fade and the a3 copy but
    keeps `&m.s42` in a register; CSE off does the reverse. Volatile `{s32 | s16}` union tables already give the
    per-access `lh`/`lw` loads.
  - gy_hzf 01F283E0 matches register for register, except for one nop after the inner copy loop's `j++` that the
    original does not have.
- **Left:** 93 overlay functions, mostly large state machines (median about 1.1 KB). Next candidates for
  `ITOF`/`ITOF_N`/`ITOF_W`, by the in-place conversion pattern (`build/_w/t4/mtc2.py`):
  - overlays: gx_aey 01F25F80, gx_aey 01F28E60 and gy_hxw 01F269A0;
  - main executable: 28 open functions. `--asm-mark` works there too.

### Continued: state machines from the asm and the fade idioms (9 more, overlays 634/718)

Matched: gx_aey 01F28E60 (`ITOF` after `mfhi`, `ITOF_N` after `lhu`), gy_hxw 01F269A0 (`ITOF_W` plus an
`asm { nop; nop; div.s }`, the original's inline divide), gz_rxf 01F27EC0 and 01F28660, gz_ryf 01F26700,
gy_psn 01F26290 (parked since 2026-11-20), gx_tww 01F27150, and two more asm blocks with the inline-asm distance
macro (`lwc1` into f8-f10, `mula.s`/`madda.s`/`madd.s`, `sqrt.s` as a raw `c1` word): gx_fst 01F272F0 and
gx_twe 01F28820.

- **The fade idioms.** The fade-in that was parked on "the 1.0 stored through the GPR" matches as
  `{ f32 v = D.f + k * f(); f32 one; D.f = v; one = 1.0f; if (!(v <= one)) { D.i = 0x3F800000; ST(n); } }` with
  the non-volatile `FI` union. The fade-out compares against its own zero local:
  `v = D - k * f(); D = v; z = 0.0f; if (v < z) ...`. gz_rxf 01F27EC0 is CSE off; its 0.0f was landing in f20.
- **Argument order through locals.** A float argument that the original sets before the others goes through a
  local assigned before the call (`g = 1.0f; f(0.0f, g)`). The same works for a 5th argument
  (`a = p->arg; f(..., a)`). `(1.0f, 1.0f)` with CSE off is `one = 1.0f; f(one, one)`.
- **Other findings:**
  - A pointer global read once for two fields is a local (`p = PL; x = p->x ...; y = p->y`); writing `PL->`
    twice gives two loads.
  - `f32 v[3]` (rather than a struct) gives the original's cached `&v[1]`/`&v[2]` in s-registers.
  - The `nop` after a `div.s` that is read by the next call is real compiler output.
- **Helpers.**
  - `objdump -d` prints runs of zero words as `...`. That is why "our listing drops the nops after div" (noted
    on 2026-11-20); `build/_w/t4/d.sh` now uses `-z`.
  - `rd.py` ignores immediates, so `build/_w/t4/wd.py OVL ADDR` diffs the linked words (it found a wrong struct
    size and frame size).
  - `d.sh` now uses its own temp directory, so several can run at once.
- **Parked** (`build/_w/overlays_nonmatching/`):
  - gx_tww 01F27850: a port of gz_ryf 01F26700 whose fade-in 1.0f gets merged into f13.
  - gx_xhv 01F25500 and gy_psn 01F266F0: an `a2` then `a3 = copy` argument pair.
  - gx_fst 01F257C0: one call's a0/a1 order.
  - gz_ryf 01F25500: a1/a2 swap in the last loop.
  - gy_dlz-style word loads are solved by `ITOF_W`.

## Overlay pass 3: the volatile Msg, jump tables and argument types (2026-11-22)

Overlays 634 -> 648 of 718 so far; every changed overlay links byte-identical.

- **Jump tables in overlay C.** `tools/link_overlay.py` linked only `.text`, so no switch with a jump table could
  match. A C object's `.rodata` now goes at the first `jtbl_` address its function references (overlapping the split
  data; `--no-check-sections`); the table bytes are compared with the original and left out of the text image.
  First use: gx_awx 01F272A0 (empty cases keep their own `b` with a dead local per case; cases 6/7 `return`).
- **The Msg/CSE trade-off is solved by `volatile Msg m`** (casting `&m` at the calls). With CSE on, a volatile local
  keeps the `a3 = a2` argument copy and the shared `-1`, but its field addresses are no longer kept in registers.
  Matched: gy_psn 01F266F0, gx_bow 01F25500, gz_ryf 01F26B60.
  - Where CSE on also keeps a float constant (0.0f or 128.0f) in f20 across blocks, the CSE-off form works instead:
    `{ s32 d = D_11444C0, t = 2, n = -1; func_1B8BE0(d, t, n, n); }` gives the original argument order and the copy,
    and repeated constants go through block locals in store order (`{ s32 o = -1; m.b = o; m.c = o; }`,
    `{ s32 t = 1; m.x31 = t; m.x32 = 0; m.x33 = t; }`). Matched: gy_hzb 01F25C40, gz_rxf 01F283B0, gz_rxb 01F26430.
  - The same locals trick fixes gx_xhv 01F25500 (`{ s32 x = 0x460, y = 0; Q16 *p = &a; f(x, y, p, p, 0); }`).
- **A rematerialized float constant: inline-asm `mtc1`.** Where the original loads a constant again that our CSE
  would reuse, `{ f32 k; s32 i = 0x3F800000; asm { mtc1 i, k } f(x, k); }` reproduces the `lui`/`mtc1` (gx_tww
  01F27850, gz_ryf 01F26B60). Caveat: in a function with an address-taken non-volatile local, any asm block stops
  the address CSE for the whole function (gy_pss 01F25F30 stays parked for that).
- **Argument order depends on the parameter types.** An argument that needs an implicit pointer conversion is set up
  at a different point: with `void func_198B10(int, float, void *, int)` and a `V4 *` argument, `addiu a1` moves
  before the `mov.s f12` copy; with the parameter declared `V4 *` it matches (gy_soc 01F255A0). gx_fst 01F257C0 (parked
  since 2026-11-21 on "one call's a0/a1 order") matched once `D_01F27CF0` had the `Q16` type its parameter takes.
- **`max.s`/`min.s` are inline asm.** mwcc never emits them from C (`?:` and `if` give `c.lt.s`); the original clamp
  is `asm { max.s t, t, lo; min.s t, one, t }` with C locals (gy_soc 01F255A0).

### Continued (2026-11-26): overlays 662/718

More matches: gx_toi 01F25E90, gx_xtw 01F25C30, gz_ryf 01F27410/01F27090, gx_awy 01F25F20/01F26D90, gy_hrf 01F26020,
gx_awx 01F265F0, gx_xmx 01F28360, gx_tww 01F289D0/01F27CE0/01F297D0, gy_dlz 01F27500, gz_lrn 01F25710, gy_hxw 01F25D00,
gz_lak 01F25B40, gz_rxb 01F25B50.

- **Several jump tables in one function.** mwcc puts each table in its own `.rodata` section; with `SUBALIGN(1)` the
  link packed them, while the original keeps each 16-byte aligned (the sections' own alignment). Fixed in
  `tools/link_overlay.py`; gz_lrn 01F25710 has four tables.
- **`slti at` loop compares** come from `<=` bounds (`i <= 1`), an assembler `ble` expansion; `< 2` gives `slti v0`
  (gx_xtw 01F25C30). An `asm { nop }` reproduces the original's nop between a `lwc1` and the `div.s` that reads it.
- **`#pragma usefloatacc off`** stops mwcc fusing `a*a + b*b` into `mula.s`/`madd.s` (gx_awx 01F265F0, gx_tww
  01F297D0). Squares the original computes one by one are `dx = dx * dx;` statements.
- **A float comparison stored as an int flag** is `t > cur` (c.le.s with the `li 1` in the slot before the branch;
  gy_hrf 01F26020). Register order there was decided by which values are variables and which are CSE temporaries.
- **One variable, one register:** when the original keeps two uses in the same register, they are often one C
  variable (gx_awx 01F265F0's bit index and loop counter; gz_ryf 01F27090's wrapped index and the call result).
- **Union globals for mixed-width access:** a word that is also read with `lh` is `union { s32 i; s16 h; }`, which
  keeps the `%lo(sym)` addressing; a cast `*(s16 *)&D` materializes the address instead (gx_tww 01F27CE0).
- A 64-bit GS packet built in a global is a struct with u32/u64/Q16 fields; field stores keep `lui at; sd`
  (gx_toi 01F25E90). A 128-bit clear through a cast pointer (`*(__int128 *)&v = 0`) gives `addiu vX,sp; sq zero`.
- Volatile reloads: `D++` on a volatile global loads it twice; `D = D + 1` loads once (gy_hxw 01F25D00).
- **Parked** (notes in the files under `build/_w/overlays_nonmatching/`): gy_hbb 01F26F50 (two FP temporaries
  swapped), gx_awx 01F26330 and five more (a scheduler nop after the last call of a loop body when `continue` jumps to
  the increment), gx_aey 01F26DE0 with gx_obs 01F25DD0 and gz_ryf 01F257A0 (first switch compare in a0), gy_pss
  01F25F30 (128.0f kept in f20), gy_hrf 01F25D00/gy_hbb 01F26A40 and gz_ryf 01F25500 (register swaps).

### Continued (2026-11-26, part 2): overlays 682/718

More matches: gz_lre 01F262E0, gz_lrn 01F26CA0/01F25B10, gz_lrw 01F274F0, gy_hzb 01F26E10, gy_hbb 01F26F50,
gx_twe 01F266C0, gx_tww 01F25B90/01F28D00, gx_fst 01F25F90, gx_aey 01F26DE0, gx_obs 01F25DD0, gx_awy 01F26820,
gz_rxb 01F26670, gy_hrf 01F25500, gx_awx 01F25500, gz_ryf 01F276E0/01F284C0, gz_rzf 01F25D70.

- **"0xD in a0" solved: a call argument reuses the switch compare constant.** When a case calls a function whose
  first argument equals a constant the dispatch already compared, CSE keeps that constant in a0 from the compare
  (`addiu a0,zero,0xD; beq v1,a0`) and the call has no `li a0`. gx_aey 01F26DE0 is `func_1B58C0(0xD)`, gx_obs
  01F25DD0 `func_215830(0xD)`, gz_ryf 01F276E0 `func_1B57F0(4)`, gz_rzf 01F25D70 `func_242730(1)` in the default
  case. A `jal` with no visible a0 setup after a dispatch is the hint.
- **Inline-asm `mtc1` as a register-choice tool.** `{ f32 k; s32 i = 0x447A0000; asm { mtc1 i, k } ... }` makes a
  constant an opaque value: CSE does not keep it in f20, and the FP register order often follows the original
  (gy_hzb 01F26E10, gy_hbb 01F26F50, gz_rxb 01F26670, gy_hrf 01F25500). `{ f32 z; asm { mtc1 zero, z } f(3, z); }`
  does the same for 0.0f arguments (gx_fst 01F25F90, gx_obs 01F25DD0). Costs: any asm block in a function makes
  mwcc reload global values after it, and stops CSE of an `i*4` index kept across a call (gz_rzf 01F25D70 needed an
  explicit byte-offset variable instead).
- `abs.s` and `max.s` are inline asm (`ABS(dst, src)` macro in gx_awy 01F26820; gz_ryf 01F284C0).
- A conversion with the original's load-delay nop is `asm { nop; cvt.w.s f, f; mfc1 t, f }` (gx_tww 01F25B90).
- `(u32)(x - k) <= n` gives `sltiu at` (assembler pseudo-op), `< n + 1` gives `sltiu v0` (gx_awx 01F25500).
- Float zero stores the original does with `sw zero` are integer stores through a union (`D.i = 0`); a float
  `D = 0.0f` can leave 0.0f cached in an FPU register (gz_rzf 01F25D70).
- Operand order of a commutative `mul.s` follows variable-vs-temporary: a variable operand is placed first, so a
  scale written as a variable gives `mul.s f1,f20,f0` where an expression gives `mul.s f1,f0,f20` (gz_ryf 01F276E0).
- An `asm { nop }` after the last call of an if block, before the join, gives the original's `jal; nop; nop`
  (gx_tww 01F28D00). The opposite case (our scheduler adding such a nop at a loop latch) has no source fix yet.
- Exact pointer parameter types fixed another argument order (gz_rzf 01F25D70: `func_25D940(char *, u8 *)` with a
  `u8 *volatile` buffer table).
- **Still parked:** gx_awx 01F26330 family and gz_ryf 01F27C60 (scheduler nop at a loop latch), gz_lrw 01F26F20
  (branchy `?1:0` where we emit movz), gy_pss 01F25F30, gy_hrf 01F25D00/gy_hbb 01F26A40, gz_ryf 01F25500.

### Continued (2026-11-26, part 3): overlays 697/718

More matches: gx_tww 01F26530, gz_ryf 01F257A0, gy_hzb 01F25500, gz_rzf 01F256C0, gz_rbf 01F255A0, gz_esu 01F25B60,
gx_awy 01F25500, gx_xtw 01F25500, gy_hxe 01F256C0, gx_fst 01F26800, gy_pss 01F255C0, gz_rbb 01F25500,
gy_hbb 01F25B50, gy_hzf 01F26610, gz_lrw 01F27940, gx_aey 01F25F80.

- **Non-volatile flag words.** When the original loads a flag word once and tests several bits of it, then loads
  it again after the next join, the global is not volatile: mwcc's CSE reuses a load within an extended basic block
  (an `&&`/`||` chain) and reloads at each join. Writing the tests directly on a plain `extern u32` matches; a
  volatile global read into a local gives the same loads with v0/v1 swapped (gy_hbb 01F25B50, gy_hzf 01F26610,
  gz_lrw 01F27940).
- **Struct copies with `lq`/`sq`.** A 16-byte struct whose type is `__attribute__((aligned(16)))` copies with one
  `lq`/`sq` pair and keeps the destination address in the argument register (gy_hxe 01F256C0). A 20-byte copy done
  as `lq` + `lwc1` needs the alignment on the variables, not the type, so `sizeof` stays 20 (gx_fst 01F26800).
- **Argument order of mixed int/float calls.** The original evaluates arguments in prototype order, so a float
  loaded before an int argument means the float parameter comes first in the prototype (gz_rbb 01F25500:
  `func_1A4BE0(s32 *, s32, s32 *, s32, f32, s32)`). Where the same callee appears with both orders, a block local
  for the float (`{ f32 k = 0.93f; f(PL, &q, k); }`) puts it first, and a local for the pointer
  (`{ s32 *p = &D; f(p, 0, 0.5f); }`) puts it last (gy_hxe 01F256C0, gz_lrw 01F27940).
- **`min.s` with the original's register roles.** `{ f32 v = 800.0f * dt(); f32 m; v = D + v; m = 1000.0f;
  asm { min.s m, m, v } D = m; }` puts the sum in f1 and the constant in f0 like the original; writing the sum in
  one expression swaps them (gz_lrw 01F27940).
- **Float-to-int in subtitle timing.** A plain `(s32)` cast of a volatile float calls the runtime helper; the
  original's inline `cvt.w.s` (with its load-delay nop) is `asm { nop; cvt.w.s f, f; mfc1 t, f }` for both
  conversions (gz_esu 01F25B60, gx_xtw 01F25500, gy_hbb 01F25B50). Exact float constants that are not the nearest
  float of a round decimal (0x3EC90FD1, 0x3E490FD0) need nine significant digits (gx_fst 01F26800).
- A value loaded with `lh` and then re-sign-extended (`dsll32/dsra32`) is an s16 cast of the reloaded entry:
  `if (row[j] != 0) D[(s16)row[j] >> 5] |= 1 << ((s16)row[j] & 0x1F);` (gy_pss 01F255C0).
- **Callee-saved FP registers follow declaration order once inline asm touches the floats.** gx_aey 01F25F80 picks
  between two `abs.s` results into f20/f21/f22. With `ITOF` (in-place `mtc1; cvt.s.w`) added, the three floats came out
  in reverse until they were declared `f32 d, u, a` (the original's f20, f21, f22). Reusing the dead `a` as the ITOF
  target keeps the conversion in f22 like the original. Its u16 counter is `D += v; if (D > 0xB400) D -= 0xB400;`
  on a non-volatile u16; `D = D + (u16)v` loads it with `lh`.
- **Remaining 21 at the end of part 3** (the four large ones are matched in part 4 below; the other 17 are unchanged):
  - Scheduler nop at a loop latch: gx_awx 01F26330, gx_awx 01F25A60, gx_twe 01F26D80, gy_dlz 01F25C70,
    gz_lrn 01F269E0, gz_rxf 01F27130, gz_ryf 01F27C60, gy_hzf 01F27320, gy_hzf 01F283E0 (one extra nop).
  - Register or operand order: gy_hrf 01F25D00 and gy_hbb 01F26A40 (index temporaries v0/v1), gz_ryf 01F25500
    (a1/a2), gy_pss 01F25F30 (128.0f kept in f20; inline asm breaks address CSE).
  - Code shape: gz_lrw 01F26F20 (the original computes `?1:0` with branches where we emit movz).
  - Static helper CSE: gx_thv 01F25D40, gx_tww 01F29FD0 and 01F2A380.

### Continued (2026-11-26, part 4): overlays 701/718

The four large functions: gx_xmx 01F27100 and 01F25920, gy_hzb 01F26180, gz_rxf 01F255C0. All overlays relink
byte-identical.

- **Corner tables in a volatile local.** gx_xmx 01F27100 writes quad corners into `volatile s32 x[4], y[4]` and
  copies them into the Msg with `lh` (the low half of each word). Non-volatile arrays are kept in registers. The
  slot-selection flag word is a local declared before the volatile Msg; declared after it, its register swaps
  with the bit temporary.
- **Block-local copies of a flag word.** Where the original reloads a volatile flag word into the same register
  for each if/else chain (gx_xmx 01F25920, case 0x11), one `u32 f` per chain in its own block gives that register.
  A single function- or case-level `f` swaps v0/v1.
- **A 1.0f the original reloads.** With `opt_common_subs on`, a `func_01F27100(1.0f, 1.0f)` followed later by
  `func_198A60(id, 1.0f, 0)` keeps 1.0f in f20 across the calls. The inline-asm `mtc1` constant
  (`{ f32 k; s32 i = 0x3F800000; asm { mtc1 i, k } f(id, k, 0); }`) at the later uses fixes it. CSE off loses the
  `mov.s f13,f12` and address reuse the original has.
- **Msg field addresses in s-registers come by themselves.** gy_hzb 01F26180 is plain C with a non-volatile
  `Msg m` and CSE on. mwcc caches `&m.c`, `&m.s42`, `&m.x2F`..`&m.x34` and `&m.s40` in s0-s7/fp, like the
  original. The 144-byte table is a struct of nine `{s32 u, v, x, y}` entries declared `aligned(16)`, copied by
  assignment (the lq/sq loop).
- **Inner `switch` code shape (gz_rxf 01F255C0).**
  - A `default:` holding `if (a) n = 0xC; else n = b ? 8 : 0xA;` leaves a branch to the next instruction after
    the movz. Spelled as `else if (b) n = 8; else n = 0xA;`, mwcc still emits the movz but without the branch.
  - The `ok` checks (`li s1,1` before the inner switch, `b` on the all-bits-set path, `ok = 0` on the others)
    are `{ u8 lv = D; switch (lv) { case 0: if (a && b && c) ok = 1; else ok = 0; break; ... } }`. mwcc hoists
    the `ok = 1` above the switch and reuses that register for the `case 1` compare. The switch value has to be
    a local, otherwise its load comes after the `li`.
- **Any inline asm stops CSE of a global loop counter.** `for (D = 0; D < 3; D++) T[D] = 0;` on a non-volatile
  global compiles to the original's loop on its own: the body reuses the counter loaded by the condition. Once the
  function contains any `asm` block (here the `asm { nop }` after two fallthrough ST()s), the body reloads it and
  gains a latch nop. Making the reuse explicit, `for (D = 0; (i = D) < 3; D++) T[i] = 0;`, matches whether or not
  asm is present. The parked loop-latch family (gx_awx 01F26330 and others) is a different case: a register
  counter in s0 right after a call. That trick does not apply there.
- **func_198B10 argument order.** The original evaluates `1.0f`, then the id, then the pointer. With any
  4-argument prototype, ours evaluates the pointer before the id. `void func_198B10(s32, f32, ...)` gives the
  original's order. This is a matching device, not the real signature.
- With asm present, `f32 v = D.f; f32 z = 0.0f; if (v < z)` and `f32 v = D.f - dt(); f32 z; D.f = v; z = 0.0f;
  if (v == z)` give the original's f0/f1 roles in `c.lt.s`/`c.eq.s`.
- **Remaining 17, all parked** (see the part 3 list above): 9 loop-latch nops, 4 register or operand orders,
  gz_lrw 01F26F20 (code shape) and 3 static-helper CSE cases.

### Continued (2026-11-27, part 5): overlays 709/718

The "scheduler nop at a loop latch" family is solved. It was never the scheduler: it was our post-pass. Matched:
gx_awx 01F26330 and 01F25A60, gz_ryf 01F27C60, gy_hzf 01F283E0 and 01F27320, gz_lrn 01F269E0, gx_twe 01F26D80,
gz_rxf 01F27130. Tool commits: 616ecab, 83d034f. All overlays relink OK, and the 7 main files that use
`--orig-mfc1`/`--asm-mark` still match.

- **mwcc pads branch targets to 8 bytes.** It puts a `nop` before some labels so they land on an 8-byte boundary:
  - a for loop's condition block: 78 of 78 in the matched overlays;
  - a label inside a loop that is also reached by falling through: 134 of 136;
  - some labels after a call: rule unknown.

  The original toolchain does the same (the `addiu s0; nop; slti` at every latch is one of these pads).
  `tools/mwcc_post.py` removes our extra words *after* mwcc has placed the pads (the mfc1 hazard nop, the asm
  markers). That shifts everything behind them by 4 bytes, so a pad appears where the original has none, or goes
  missing. `realign()` now fixes this. After an odd number of removals it removes the next pad. If the next
  in-loop fall-through label has no pad, it puts one before it. Branches, relocations and symbols are re-aimed
  (`layout` self-check). This explained every member of the family that had `--orig-mfc1`/`--asm-mark`.
- The five members without drafts matched as plain C once written. Their "latch nop" was the same pad,
  reproduced by mwcc itself:
  - gz_lrn 01F269E0: three bit loops.
  - gx_twe 01F26D80: map-cell dispatch shaped like gx_tww 01F28D00, with a non-volatile `D_11377B4`.
- **gx_awx 01F25A60:**
  - The float table is a union, because the original clamps with integer stores (`D[k].i = 0x3F800000`).
  - The call result is the accumulator: `f = func_206960(); { f32 d = D[k].f; f = d + f; }` gives
    `add.s f0,f1,f0`.
  - `func_1D8F40` needs `s32 *` parameters and `func_1D16A0` an `s16` one for the argument order.
  - `func_1B57F0(7)` in an else arm reuses the dispatch's compare constant in a0.
- **gz_rxf 01F27130 (CSE off):**
  - With CSE on, mwcc keeps eight float constants in f20-f27. With CSE off, the original's reuse is spelled out:
    a block-local `d = D_01F2A5A8` for the compares, and `q = &b.f[1]` set after loading the value.
  - Call results as accumulators set the f0/f1 roles. For example, `{ f32 g = f / 8.0f; ... (*p + g) }` puts the
    division before the `*p` load, and `c = expr; c = func(c - k); c = -c; c = 135.0f * c` gives the in-place
    `neg.s`.
  - The loop's 135.0f is assigned to the dead parameter `t`, which gives the original's f21. This is a matching
    device.
- **Remaining 9, parked with notes:**
  - gy_dlz 01F25C70 (new draft, `build/_w/overlays_nonmatching/gy_dlz/`): one register. `D_1137720` is loaded
    into a2 for `== 8`; ours uses a0. 4000 permuter iterations: best score 4.
  - gy_hrf 01F25D00 / gy_hbb 01F26A40: the `i*8`/`i*16` index temporaries are swapped v0/v1. Explicit byte-offset
    variables make it worse (both indices get computed up front). 4000 permuter iterations: best 26.
  - gz_ryf 01F25500 (a1/a2 in the last loop), gy_pss 01F25F30 (128.0f stays in f20, and inline asm breaks the
    address CSE), gz_lrw 01F26F20 (branchy `?1:0` where we emit movz), gx_thv 01F25D40 and gx_tww
    01F29FD0/01F2A380 (static-helper CSE): unchanged. Rechecked under the new post-pass; same diffs.

### Continued (2026-11-27, part 6): overlays 712/718

Matched: gz_lrw 01F26F20, gz_ryf 01F25500, gy_pss 01F25F30. All overlays relink OK.

- **A branchy `?1:0` is inline asm.** mwcc if-converts every C spelling of a one-condition 0/1 select to `movz`:
  `?:`, if/else, `goto`, `== 0 ? 0 : 1`, casts, unsigned. `&&`/`||` give `sltu` instead. The original's
  `beqz; li 1; b; move 0` is
  `{ s32 x = (A ? 2 : 0); s32 y = B; s32 u; asm { beq y, zero, @z; addiu u, zero, 1; b @e; @z: paddub u, zero, zero; @e: } a = u + x; }`.
  Local `@` labels work in mwcc inline asm, and the assembler fills the delay slots itself, so an explicit `nop`
  doubles them. gz_lrw 01F26F20 also needed the declaration order `a, c, b, d` for s1-s4, and `> 1` (for `slti at`).
- **Loaded value vs. its s16 copy (gz_ryf 01F25500).** `for (i = 0; (w = T[i].a) != 0; i++) { s16 j = w; if (BIT(F, j)) break; }`
  with `s32 w` puts the loaded value in a1 and the sign-extended copy in a2, as in the original. Every cast-only
  spelling gives the reverse.
- **Try `-O2,p` on a parked function.** gy_pss 01F25F30 is plain C at `-O2,p`. There the 128.0f is reloaded per
  block, while the Msg field addresses stay in s-registers. At `-O1` CSE keeps the constant in f20, and the
  inline-asm workaround breaks the address CSE. A flag sweep over the other parked drafts found nothing more.
- **gx_thv 01F25D40 findings (still parked).**
  - The `asm { nop }` lines in the draft's loops are what stopped the `i*4` CSE across the static helper call.
    Without them, the float constants 0.0f/1.0f/0.65f are kept in f21-f23 across the loops. That's not CSE:
    it also happens with CSE off and with literal arguments.
  - `#pragma global_optimizer off` removes that, but brings back the index temporary recomputation.
  - `-O2,p` keeps both right but drops the loops' entry branch (`b` to the condition), which the original has.
  - No `opt_*` pragma changes either. gx_tww 01F29FD0/01F2A380 have the same shape.
- **Remaining 6:**
  - gy_dlz 01F25C70: one register, a2 vs a0.
  - gy_hrf 01F25D00 / gy_hbb 01F26A40: index temporaries v0/v1. A `j = i` copy, element pointers, value locals
    and `-O2` don't help.
  - gx_thv 01F25D40, gx_tww 01F29FD0, gx_tww 01F2A380: static-helper loops, as above.
- **Later the same day: no new matches.** New findings for the remaining 6:
  - gx_thv 01F25D40 (and gx_tww 01F29FD0/01F2A380): without asm and with the global optimizer on, our build *does*
    keep `i*4` across the static helper call, like the original. It also does two things the original doesn't:
    - It inverts the loops (a guard compare at the top). The `goto` loop form avoids that.
    - It keeps the helper's constant arguments (0.65f in f13, 0.0f/1.0f in f22/f23) across the calls. It knows the
      static helper never writes f13. `opt_loop_invariants off` doesn't stop this.

    The original has the interprocedural register knowledge but doesn't hoist the constants. That's a codegen
    difference I found no C spelling, pragma or flag for.
  - gy_dlz 01F25C70 (a2 vs a0): a function-level `v`, nested ifs, a stored call result, casts and the
    `opt_propagation`/`opt_lifetimes`/`opt_dead_assignments` pragmas don't change it.
  - gy_hrf 01F25D00: `i[D]` subscripts and the same pragmas don't change it.

### Continued (2026-11-27, part 7): overlays 714/718, mwcc's own dumps

Matched: gy_hrf 01F25D00 and gy_hbb 01F26A40. Tool commit: 208bdeb (`tools/mwcc_irdump.py`). All overlays relink OK.

- **mwcc's IR optimizer can dump itself.** The IRO dump code (IroUtil.c) is in mwccps2.exe but disabled. The
  start-up code clears the log flag (`0x57317a`) just before opening `<source>.log`, and every per-phase dump is
  called with `false`. `tools/mwcc_irdump.py` flips those two bytes in a copy under `build/mwcc_dbg/` and compiles a
  file with it. The log has the linear IR after every IRO phase (`@N` are optimizer temporaries), the CSE decisions
  ("Replacing common sub at X with Y") and the IRO_FindLoops analysis. `--show LOG FUNC [PHASE]` prints one phase.
  - `#pragma dumpir`, `#pragma debug_listing` and `-d` do nothing in this build.
  - The backend has no dumper. Its pcode printer is a bare `ret`, gated by `0x572b65`, so register coloring can
    only be inferred.
- **How the backend colors registers** (Coloring.c, read from the x86 at `0x4aae60`/`0x4ab190`; same structure as
  the PPC CodeWarrior backend):
  - `simplifygraph` walks the virtual registers in ascending number and pushes them on a stack.
  - `colorgraph` pops them LIFO, so the **highest-numbered vreg is colored first**.
  - Each node takes the **lowest-numbered volatile register** no colored neighbour holds. The mask is every volatile
    register of the class, so v0 < v1 < a0 < a1 < ... A nonvolatile register is only added when none is free.
  - So when two temporaries come out swapped, the fix is to change which one is numbered (created) later.
    Declaration order of user variables does that.
- **gy_hrf 01F25D00 / gy_hbb 01F26A40 (v0/v1 swap).**
  - In our IR, IRO's CSE temp for `i<<3` covered only `m.r0`/`m.r1`. The `i<<3` inside `m.r2`/`m.r3` is recomputed
    and merged later, which leaves `i*8` with the newest vreg, colored first, so v0.
  - The original has `i*16` in v0. The match uses explicit byte-offset variables `k8 = i * 8`, `k16 = i * 16`, with
    **`k16` declared before `k8`**, and accessors `*(volatile U *)((s8 *)&D[0].field + k)`. The `&D[0].field`
    spelling is needed: the original folds the field offset into the symbol (`%lo(D_01F273A8)`). `(D + k)->field`
    gives the same registers but puts the offset in the load, which `r.sh` masks and the link catches.
  - The arrays must stay `volatile`. gy_hbb is the same code with two other tables.
- **gx_thv 01F25D40, gx_tww 01F29FD0 (one register left each).** The IR dump showed what the part 6 findings were.
  1. The loop inversion (guard compare at the top) and the per-pass constants kept in f13/f21-f23 are both
     **IRO_FindLoops**. It rotates each loop, and its invariant motion hoists the helper's constant arguments into
     preheader temps (`@45 = 1.0`, `@46 = 0.0`, `@47 = 0.65`).
     - `#pragma opt_loop_invariants off` stops both.
     - The draft `build/_w/t6/d/thv1.c` carries its own `#pragma opt_loop_invariants on` line, and the last pragma
       wins. Inserting `off` above it changes nothing; replace that line instead.
  2. With loop invariants off at `-O1`, **IRO_CommonSubs** still merges every 0.0f/1.0f with the first call's
     constants, so they stay in f21/f22. At **`-O2,p`** the CSE'd constants are rematerialized per use (they are
     reloaded in each loop, as in the original) and the `i*4` CSE across the static call stays.
  3. With literal first-call arguments, `void func_1724F0(u8, u8, u8, u8)` (no re-masking of the `func_2C1CF0`
     bytes) and plain `v[3] = 16.0f` / `v[3] = 0.0f` (at `-O2` CSE keeps `&v[3]` in s1), the only diff left is
     the 4th loop's `i*4` temp: **a2 in the original, a0 in ours**, in both functions.
  - gx_tww 01F29FD0 was written new from the gx_thv draft. It matched everything but that register on the first
    compile.
  - Drafts: `build/_w/overlays_nonmatching/gx_thv/func_01F25D40_pair_o2.c`,
    `build/_w/overlays_nonmatching/gx_tww/func_01F29FD0_pair_o2.c` (helper + caller).
  - **Blocker:** `colorgraph`'s lowest-free pick. For a2, two neighbours of the loop-4 index must hold a0 and a1
    when it is colored. Nothing in the original's loop 4 uses a0/a1. No value is live through loop 4 in them either:
    the next call after the loop is non-static and clobbers them. So the interfering a0/a1 come from pcode we cannot
    see: a precolored use or definition, or a vreg removed after coloring.
  - What didn't change it:
    - a separate loop-4 counter (declared anywhere, or block-local);
    - an explicit `k = i * 4` declared in every position;
    - `while`/`do` forms, element pointers, value locals, `i[D]`, `*(v + i)`;
    - `&w[0]` arguments, an `s16` third parameter for `func_183AE0`;
    - `-O1` with loop invariants off.

    A 2000-iteration permuter run stayed at score 6.
- **gx_tww 01F2A380:** a 0x72C switch dispatcher that calls the static helper five times and `func_01F29FD0` four
  times, keeping caller-saved registers across the helper calls. It can only link from one object holding helper +
  01F29FD0 + 01F2A380, so it is **blocked on 01F29FD0's loop-4 register**. There is a raw m2c draft at
  `build/_w/overlays_nonmatching/gx_tww/func_01F2A380_m2c.c`. It is not hand-fixed: m2c loses the a0/a1 values kept
  across the helper calls.
- **gy_dlz 01F25C70 (a2 vs a0), blocker:** the same `colorgraph` lowest-free pick. The volatile `D_1137720` load
  (`== 8`, in the delay slot after the `D_11377D0` bit test) gets a2 in the original, so v0, v1, a0 and a1 were all
  taken by neighbours. In ours only v0 and v1 are.
  - The loaded value is used only by the compare, and the branch exits to the epilogue, so no visible value occupies
    a0/a1.
  - `opt_loop_invariants` on/off at `-O1`/`-O2` and a variable for the load (`(x = D_1137720) == 8`, every
    declaration position, s32/u32/s16/u8) don't change it. The variable coalesces with the load's temp.

### Continued (2026-11-27, part 8): main drafts with the part-7 levers, 3379 -> 3410

31 main functions matched from `src/nonmatching`, one commit each, every batch proven by `make link`.
Scratch (git-ignored): `build/_w/t8/` (sweep.py, revsweep.py, shiftfix.py, typesweep.py, dd.sh, show.sh,
prom.sh, commit.sh, matches*.tsv).

- **Sweeps.**
  - `sweep.py` tried flags, `--orig-mfc1`, `opt_loop_invariants off` and `opt_common_subs` on/off over the 331 mwcc
    drafts: **no matches**, and `opt_loop_invariants off` improved none. That lever is an overlay thing. 47 drafts
    got closer, almost all from adding `--orig-mfc1`.
  - `revsweep.py` (reversed case-label runs) and `typesweep.py` (flipped signedness of scalar externs) found no
    matches on their own, but both idioms mattered in hand matches.
  - `shiftfix.py` found 4 by itself (00176530, 0017A470, 001F1680, 001762D0). It replaces m2c's 64-bit shift pairs
    `(x << 0xN) >> 0xN` with `(s32)`/`(s16)`/`(s8)` casts or `(u64)x & mask`.
- **Idioms from the hand matches.**
  - m2c's 64-bit shift pairs are casts and masks:
    - `(s32)((u64)x & 0x7FFFFFFF)` (001AE460, 001AE710);
    - `arg0 &= 0x0FFFFFFFULL` on a u64 parameter (00131460, 001762D0);
    - `(s32)((u64)(x + 0x3FFFF) >> 18)` (00244180);
    - `(u64)(u8)x << 8` (0017BE90);
    - a `u32` parameter passed to callees declared `(s32, u64)` for `dsrl32` zero-extension (0025B950).
  - **mwcc emits a fallthrough case-label run's compare chain in reverse label order.** Write the labels
    ascending to get a descending chain (00144CB0, 00112630).
  - "Branch to the body, `b` to the end" can be a one-case `switch` (0028BBB0) or a no-default `switch` on a
    call result (00144CB0).
  - A dead `blez`/`slti at` pair with no branch is an expression statement `(a > 0) && (a < 0x12);` (001BAAB0).
  - Base-register reuse (`addu v1,v1,v0`) is one pointer variable updated in place, `p += i` (00241440).
  - The operand order of a compare picks the load registers (`D_011C1700 > D_011C1708`, 001F2020).
  - Strides: m2c's pointer types can be the wrong size.
    - `Q_WORDDATA` (16 bytes) indexed in quadword units `i * 7`, `+ 4` (00193270/00193360). The field stores add
      the scaled index first, `(u8 *)(i * 16) + (u32)raw_data`.
    - `s8 *` walkers (0026FB50); `u128` (`typedef int u128 __attribute__((mode(TI)))`) for `sq` stores (00175D80).
  - Types: `u8`/`u32`/`u16` externs (001B7A80, 00112630); `f32 shSway1f(f32, f32)` (0021BA30); an
    `aligned(16)` stack word (00276450).
  - Evaluation order: the `+= 3` inside the compare (00152840); `-width` written inline so CSE shares it after the
    first call (0013E710); a factor hoisted into a local before the first store (002878F0); a hardware register
    polled through a pointer local declared inside the loop body (00282900, `lui`/`ori` each pass).
  - Surplus `asm { nop }` lines: in the 00248580 family (00248580, 0024D3F0, 0025A680, 00288130) mwcc already
    emits the `div.s` stall nops, so the draft's three asm nops were extra. A sweep removing them from the other
    43 drafts that have them found nothing more (`nopsweep.py`).
- **Parked, with what was tried.**
  - The `0021E600`/`0021E6F0` pair keeps call results in t0–t2 across calls, so `func_0021E040` must be in the
    same translation unit.
  - Angle wrap (`0011B900`/`0011BAA0`/`00118570`/`001186F0`): the `b` after `x + 2π` survives in the original. A
    static inline helper gives the add order but not the `b`. Tried: returns, a result local, goto, and three
    stores.
  - `00107E50`/`001C7F20`: "branch to the body, b to the end" with a `!= 0` / `!= '\'` test. Tried: switch,
    early return, goto, `do {} while (0)`.
  - `0015C140` family (5 functions): the two constant arguments of `func_001758C0` are materialized f13-first. A
    matched sibling with identical source is f12-first.
  - `0018ABC0` (reload into v0 vs v1), `00106010`/`00121280` (`a1 - K` in a1), `001764D0` (an extra
    sign-extension of a u64 address), `0012B0E0`, `00130200`, `00181510` (argument/operand scheduling).

### Continued (2026-11-27, part 9): main drafts, score 6-16 rows, 3410 -> 3446

36 more main matches (batches 6-9 in `build/_w/t8/matches6-9.tsv`), one commit each, every batch proven by `make link`.
Plus one cleanup: the stale `NON_MATCHING` comment removed from `src/main/func_00176530.c`.

- **Families.**
  - In-place int-to-float, 6 functions (001524A0, 0015BD80, 0015E480, 00161920, 00169C90, 0016E6E0):
    `n = t.v[f(&t)]; ITOF_N(n, x);` with `--asm-mark`, using `include/asm_mark.h`.
  - A 5-float struct copied by value (00152540, 001525D0): `lq` + `lwc1` needs the variables aligned 16, not the
    type. Aligning the type pads it to 32 bytes and gives two `lq`.
  - Repeated float constants as locals (002452A0/0028BCE0 multiply operand order, 00115700/001158A0 clamp limit).
    Locals change the vreg numbering and with it the f0/f1 coloring.
- **Assembler-expanded large displacements.**
  - `lui at; addu at, base, at; sw x, lo(at)` is the assembler expanding a load/store or `addu` immediate over 16
    bits. mwcc emits it for **pointer** arithmetic:
    - a padded-struct pointer `((struct { char pad[0x50000]; int v[3]; } *)a0)->v[1]` (00281E90);
    - a call result typed `u8 *` plus 0x60000 (0025D5C0);
    - `(u8 *)buf + 0x20000` (001F1080).
  - Integer arithmetic gives `lui v1` instead.
  - Still open: the `D_01148FC0` + large offset family (001C18F0, 001C3DB0, 001BEBF0, 002346E0). The original
    builds the constant with `lui`/`ori` into one register and the symbol into another, the reverse of ours. Tried
    `(u32)&D + K`, `K + (u32)&D`, `(u8 *)K + (u32)&D`, array index and a padded struct.
- **More from the coloring order.**
  - Declaring a pointer before a value swaps their registers (001F16B0, 001956F0).
  - Parameters copied to locals and assigned in the original's order (`c = arg2; a = arg0;`) fix swapped
    s-registers (00130AE0).
  - A block-local quotient and field value (0021BBA0).
- **Other idioms.**
  - Index-first address adds `(u8 *)(i * K) + (u32)base` (00291030, 0021BC90).
  - A zeroed counter's first `+= 4` (00286950).
  - `if (x <= K) return 1; return 0;` (00286C00/00286CE0).
  - `++f` inside the compare with `(arg0 + 0xDD)[f]` (00151430).
  - Switches:
    - labels ascending, with `goto` to a shared `return 1` (001B5BB0);
    - case bodies written in layout order 2, 1, 0, with an explicit `r = 2` keeping the empty case's block (001CCC30).
  - `field += K` then reread for the `add.s` operand order (0025A5B0).
  - `(u8)!x` (00107DC0).
  - 64-bit GIF-tag literals (00140050, 0012B2C0).
  - `shSway1f(-a, a)` with `a = 50.0f` (0021B980).
  - Second parameter `u64` with a 64-bit mask (001D1050).
- **Blocked: the callee must be in the same file.** The original keeps a caller-saved register live across a call
  without saving it:
  - 00285550 (a2 across `func_002854E0`);
  - the 0020B5A0/0020B5F0/0020B7D0 family (a1 across `func_0020B080`);
  - 0021E600/0021E6F0 (t0-t2 across `func_0021E040`).

  These need the callee and caller in one file, as the overlays' static helpers do.
- **Parked:**
  - 0021D7B0: v0 is never used in the original's first half;
  - 00141E50: the constant is loaded before the base pointer;
  - 00157CB0: the `bc1f` sense;
  - 00104DF0 / 00102FC0: the switch value lands in a1;
  - 00182AA0: the constant first argument is set up last;
  - 0025D5C0 is matched; 00176490 computes its value twice;
  - 0023C758 looks like asm (`beq zero, a0` and three nops in the loop).

## Part 10: automatic sweeps over the parked m2c drafts (2026-11-27), 2 matches

The four sweeps from parts 8 and 9 (flags and loop-invariant/CSE pragmas, reversed `case` runs, m2c's 64-bit shift
pairs as casts or masks, flipped signedness of scalar externs) had only ever been run on `src/nonmatching`. This part
ran them over the m2c near misses parked in scratch on 2026-11-21 (the hill-climbed text where one existed).

- 741 drafts staged, but 135 were already matched (the staging check only looked at the top of `src/main/`, not its
  subfolders), so 606 were new. Always match stems against `find src/main -name 'func_*.c'`.
- **2 matches, no hand edits:** func_001EA380 (`-O3,p`), func_0012E0E0 (`-O1,p`, the shift pair as
  `& 0x0FFFFFFF` on an address).
- Everything else stays far off: after the sweeps, 5 drafts are at score <= 20, 100 at <= 40 and 501 above 40.
  Closest: 00183D20 (11), 002858D0 (14 at `-O1,p`), 002228F0 (14 with the shift-pair mask), 0020C120 / 0020C210 (20).
- Lesson: the cheap passes are spent on what m2c can draft. The remaining main functions need hand work, or the
  same-file link for the drafts listed in part 9.
- Environment: the build tools need Ubuntu 24.04 (the assembler wants glibc 2.38); the default WSL distro is 22.04, so
  run `wsl -d Ubuntu-24.04`.

### Same-file callees in main (2026-11-27), 1 match (3 functions)

`tools/link.py` already links a C file holding several functions (since 2026-11-18, see above), so the part 9
"same-file" blockers needed no tool change, only bigger files. Rules that came out of trying them:

- **The callee must be `static`.** The same file with the helpers non-static scores 49: mwcc then saves the value in
  `s0` across the call instead of keeping it in the caller-saved register.
- **One static callee means every caller in one file.** A static helper has no global symbol, so any caller left in
  asm or another file cannot reach it. Together with the linker placing the file as one block at its first function,
  the file has to cover everything from the callee to its last caller.
- **Matched: func_00285550** with its helpers func_00285470 and func_002854E0 (`src/main/func_00285470.c`, `-O2,p`).
  The helpers each have one caller, and func_002854E0 itself keeps `a1` live across its call to func_00285470, so all
  three are static in one file. func_00285470 returns `D_012246C0 + i * 20 + 0x1020C` (a table of 0x14-byte entries;
  the `lui/ori at` is the assembler expanding the large constant).
- **Not cheap after all:**
  - 0020B5A0/0020B5F0/0020B7D0: `mar_timer_set` (func_0020B080) has 9 callers out to `mar_sub_damage`
    (func_0020BE90), so the file is 0020B080-0020BE90 (18 functions, 7 unmatched, 4 with no draft).
  - 0021E600/0021E6F0: func_0021E040 has callers out to func_0021EAE0, so the file is most of `src/DBG/dbsw_sys.c`
    (at least 6 unmatched functions).
- Scoring a multi-function file: mwcc gives each function its own `.text`, so `draft_diff` sees only one. Merge with
  `ld -r` first and score the merged object at the first function's address. A score of 1 with every byte equal only
  means the object is longer than that one function.

### m3_maria_sub as one file (2026-11-27), in progress, nothing committed

A first pass at `mar_timer_set` (func_0020B080) .. `mar_sub_damage` (func_0020BE90) in one file, with
`mar_timer_set` static. Scratch: `build/_w/t10/ms/` (`gen.sh` builds the file from the matched sources plus
`decls.h`/`tail.c`; `build/_w/t10/run_ms.sh` compiles it, merges it with `ld -r` and scores each function with
`build/_w/t10/pf.py`; `build/_w/t10/fd.sh NAME ADDR` diffs one function).

- **The 9 already-matched functions still match inside the shared file**, mar_timer_set included.
- **`mar_timer_set` takes `p` as a second argument.** Six callers pass `p` in `a1` (m2c read these as
  `func_0020B080(0, arg0)`); three (`mar_sub_afraid`, `mar_sub_onestep`, `mar_sub_damage`) pass only the first. An
  old-style definition, `static void mar_timer_set(arg0, p) s32 arg0; s8 *p; { ... }`, allows both and still matches.
  With it, `mar_sub_relax_off` matches as plain C; its committed file needs a `move a0,a1` asm word instead.
- **Open: `v0` is kept free between the `mar_timer_set` call and the next call** in every caller that keeps `p` in
  `a1` (func_0020B5A0, mar_sub_relax, mar_sub_afraid, mar_sub_tired). The original uses `a0`/`v1` for
  `D_011C1C84 -= D_011C1D88` and `lui v1` for float constants, where ours uses `v0`. Making a value live in `v0`
  across that stretch (the call's result passed to the next call) gives the original's registers, so something is
  live there. It is not the `int` return type, not an unused result, and not `MariaSpeedDownToStand` reading `v0`
  (it never touches `v0`).
- **Scope:** the other callees (`mar_flg_on/off` at 0020A1A0, `MariaSpeedDownToStand` 0020A400,
  `MariaBodyAngleCloseToTarget` 0020A280) are in the same source file, earlier. If mwcc's knowledge of them is what
  matters, the file has to start at 0020A1A0 or before (about 35 functions, including the unmatched
  `MariaCheckSoundLower`, 0x740 bytes).
- The five large drafts (mar_sub_tired .. mar_sub_damage) still differ in 60-160 words each; mar_sub_tired also
  takes the `if (!(t < 0))` branch the other way round (`bc1f` plus a `b` in the original).

### m3_maria_sub as one file: matched (2026-11-27), 9 new functions

`src/main/Chacter/m3_maria_sub/func_0020A400.c` (96d16d8) holds 19 functions: MariaSpeedDownToStand (0020A400) and
mar_timer_set (0020B080) through mar_sub_damage (0020BE90). Main is at 3460/5448. What settled the open points above:

- **The `v0` puzzle was a second static callee.** MariaSpeedDownToStand is in the same source file and its only
  callers are here. Made `static` and defined first, mwcc knows it does not touch `v0` and keeps `a1` across both
  calls, which is exactly the original's allocation. With it, func_0020B5A0, mar_sub_relax and mar_sub_afraid
  matched as plain `void` C.
- **The file does not need to be contiguous any more.** `tools/link.py` (137b3d6) renames each function's `.text` in
  a multi-function object to `.tx_<ADDR>`, cuts and plans every function on its own, and merges the pieces with the
  asm chunks and single-function objects between them (`ld -r`, address order) before placing the result once.
  Here the seven functions between 0020A4A0 and 0020B040 stay where they are (four in asm, three matched files).
  `tools/progress.py` now counts one definition per line and accepts K&R parameter declarations.
- **Recipes:**
  - Float clamps are ternaries: `(v > 0.0f) ? v : 0.0f` gives `c.le; bc1t <assign 0>; b <join>`. mwcc tests the
    negated condition, branches to a block that assigns the second operand, and lets the first fall through.
    mar_sub_tired nests them: `(t < 0.0f) ? 0.0f : ((t > max) ? max : t)`.
  - A one-case `switch (D_011C1A3B) { case 7: ...; break; default: ... }` gives the `beq <then>; b <else>` layout.
  - `f > 1 && f < 7`, not `f >= 2`: the original's bounds are `> 1`, `> 2`, `> 5` (`slti at` on a `v1` copy).
  - mar_sub_damage's `switch` has an empty `case 47:` (the jump table runs to 47, entry 47 points at the end).
  - `D_011C1900` is an object: Maria's work area. mar_sub_tired reads its first word as a pointer, and mar_sub_run
    reloads `.dist` (0x358) after storing `.run` (0x396). A partial `MariaWork` struct gives both;
    mar_main_close_to takes `(s8 *)&D_011C1900`.
  - Prototypes for float callees (`f32 shAtan2(f32, f32)`): K&R declarations promote float arguments to double.
    MariaBodyAngleCloseToTarget takes only the angle (`f12`).
  - mar_sub_run's 5.0 limit is a local (`f32 lim = 5.0f;` before the add), which puts the sum in `f1`.
- **Next:** the same approach should work for 0021E600/0021E6F0 (static func_0021E040 in `dbsw_sys.c`), now that the
  file can skip functions still in asm.

### dbsw_sys as one file (2026-11-27), 4 new functions

`src/main/DBG/dbsw_sys/func_0021E040.c` (the commit after 3a0c798) holds func_0021E040 (`static`, the debug-switch
test, a stub that returns 0 in this build) and its eight callers. New matches: printR_cmdserv (0021E0E0),
printR_pad00/10 (0021E600/0021E6F0) and dbSwitchSysPrint (0021E8A0); the four dbSwitchSys* switches moved in. The
nine functions between them stay where they are (gapped multi-function link). Main is at 3464/5448.

- Eight of the nine matched on the first compile once the callee was static; the stub clobbers nothing, so
  printR_pad00 keeps the three results in `t0`-`t2` and printR_cmdserv keeps `a1`, `a3` and the struct pointer.
- printR_cmdserv copies its `"|/-\"` spinner as a 4-byte struct (`lui/addiu` + `lwc1/swc1` through pointers);
  an `f32` copy gives a direct `lwc1 %lo`.
- dbSwitchSysPrint is `for (i = 0; i < 32; i++) switch (i)` with the cases in the reverse of the compare chain,
  including an empty `case 17:`.
- Tooling note: `objdump -d` folds zero words into `...`, which hid mwcc's `div`/`mfhi` hazard nops in the
  side-by-side diff (`build/_w/t10/fd.sh` now uses `-z`).

## Part 11: static same-file callees across main (2026-11-27), 13 matches

With gapped multi-function files supported (part 10), the older drafts that keep caller-saved registers across a
call went quickly. Main is at 3475/5448.

- **Static helper + caller, one file each** (the helper's existing file becomes the multi-function file):
  - `_loadBgCLD_Replace` / `_loadBgKG2_Replace` (00264620 / 00264960) with their Delete/Regist helpers. CLD's
    Regist builds at `-O1,p`, so it sits under `#pragma push` / `#pragma optimization_level 1` / `#pragma pop`.
    The last argument is a pointer (`void *c`, tested as `(s32)c > 0`): that gives `beq v0,a3`.
  - `shCharacterCreate` (0011F840) with `shCharacterGetFreeList`, about 20 functions apart.
  - `ImpactDescriptor_Post` (0024B9D0) with the ring push func_0024B050 (whole file `-O1,p`).
  - `Exec_Calc_Sort` (001F1A40) with `Kick_Vu0TransCalcPacket`. Only the helper that a register crosses needs
    to be static; the other three callees stay where they are.
  - `loadBg2x2_ResetSectionAll` (00261F50) with func_00261F10: a `Bg2x2Work` struct at D_0120D9C0, indexed as
    `w->outer[i].field` with no local pointer. The inner loop re-stores the outer section's id/state (sic).
  - `HumanLAUFunction` / `HumanMRYFunction` (00106790 / 002225E0) and func_00105C10, with their `return 0` init
    stubs. The stub is defined without a prototype, `static int HumanLAUInit() { return 0; }`, because it is
    called with the character pointer, which stays in `a0`. The shCharacterAnimeSet call needs its full prototype
    for the original argument order. Laura's model ID is 0x104, Mary's 0x109, func_00105C10's 0x106.
- **Tools:**
  - `tools/link.py` (2dd8992): objects merged into a gapped file keep their own jump tables, as `.rodata_<n>`
    sections placed where they were.
  - `tools/progress.py` (49594ff): a definition's `{` may open the next line.
- **Two draft fixes found on the way** (no static needed): func_00182710 and func_00197AA0, both m2c's
  double-scaled `&D + i * 4` on untyped externs (s32 and s8 arrays). `build/_w/t11/dscale.py` applies that rewrite
  to every staged draft: of 317 with untyped externs, 13 improved and no others reached zero.
- **Scans for more (scratch):**
  - `build/_w/t11/pairs.py` lists unmatched functions whose helpers have them as their only caller: 590 rows, 227
    with every such helper matched (`build/_w/t11/pairs.txt`).
  - `build/_w/t11/autostatic.py` tries the eligible drafts automatically, but its header merging often fails to
    compile. Close results: func_00265A60 at 6 words with FcReadPart static, func_001ED970 at 40 words.
  - Only helpers defined before the caller help: mwcc has to have seen the callee's code.
- Scratch-compile caveat: `build/_w/t10/cc.sh` always compiles at `-O2,p`, whatever a file's CFLAGS line says.
  Installed files are still proven by `make build` + `make link`, which read it.

## Part 12: plan by code bytes, phase 0 (2026-11-28), 2 matches

Goal from here: code bytes, not function count. Main was at 30.6% of code bytes (3475/5448 functions). What
is left (`build/_w/t11/landscape.py`): 1959 functions, 0x1336e0 bytes. 304 functions of 0x400 bytes or more hold
53% of that, and before this pass only 4 of them had a draft. 623 of the matched files are `asm void` blocks; they
count as matched but are not C yet (relevant for the port).

Phase 0 (tooling, done):
- **Drafts for everything.** The earlier passes only parked drafts scoring <= 16, so the large functions had none.
  m2c with the beta-prototype context (`build/m2c_ctx.h`, 4033 signatures) on the 1020 unmatched functions that
  had no draft: 476 mwcc and 222 ee-gcc drafts kept at any score (`build/_w/t13/nm`, `nmg`).
- **m2c_batch.py** (ff03d45): `--keep-failed DIR` keeps the output that compiles under no variant, together with
  the errors. `mw_fix` now patches up to 40 errors, one per round:
  - casts in assignments and returns;
  - an unprototyped declaration for a callee whose borrowed prototype does not fit the call;
  - int operands for pointer arithmetic;
  - declarations for names m2c leaves undeclared (`saved_reg_*`, unset temporaries, stack slots);
  - `u128` defined when used.

  Of the 217 mwcc functions whose output did not compile, 75 now do. Two of those are byte-identical:
  BoatPlayerCheckAnime (00111590) and printR_lang (0021E7E0).
  Still failing: 142 mwcc and 93 ee-gcc functions (`build/_w/t13/fail2`, `failg`, each with its `.err`).
- **tools/rank_bytes.py** (ff03d45) ranks the unmatched functions by `size / (score + 8)`: bytes per word still
  wrong, from the best draft. `build/rank_bytes.tsv` (not committed) now covers 1709 of the 1957 unmatched
  functions with a compiling draft (0xf7db0 bytes). Share of words still wrong:

  | still wrong | functions | bytes |
  |---|---|---|
  | under 10% | 23 | 0x2120 |
  | 10-25% | 49 | 0x4288 |
  | 25-50% | 127 | 0xc1e0 |
  | 50% or more | 1510 | 0xe5828 |

  Most code bytes sit in far-off drafts, so phase 1 is hand work from the top of the list. The list does not
  know about parked blockers (the m3_play_3d angle-wrap family near the top is one), so check part 9 first.
- Scratch: `build/_w/t10/cc.sh` now follows a file's CFLAGS line (and `--orig-mfc1`/`--asm-mark`), as the
  Makefile does.

Next (phase 1): work down `build/rank_bytes.tsv` by source file. Re-run tools/rank_bytes.py after each batch.
Phase 2 is a five-function pilot on the large functions, to measure the cost per function.

### Phase 1, first batch (2026-11-28): 10 matches, 30.6% -> 30.9% of code bytes

Taken from the top of `build/rank_bytes.tsv`. Main is at 3487/5448 functions, 0x88fc0 code bytes.

- **m2c drops arguments passed through in a0.** It omits a leading argument whose register still holds the caller's
  own parameter: `func_002BDE38(&D_...)` for `(pl, &D_...)` (001849F0), `func_0011FFC0(0)` for `(p, 0)` (00121A40).
  Look for it when the original uses `a1` where ours uses `a0`. A sweep that pads short calls from the beta
  prototypes (`build/_w/t15/argpad.py`) found no others by itself: most cases also need hand fixes.
- **Character state functions** (00121A40 WeaponFunction, like HumanLAUFunction in part 11): switch on the state
  field directly (`switch (*(s32 *)(p + 0x14))`, no temporary), prototype shCharacterAnimeSet, and pass the anime
  pointer from func_0011ECC0/func_0011ECD0 as its fifth argument (m2c drops it).
- **Small source shapes:**
  - a dead `(0 <= r) && (r < 8);` range check as a statement (0027D2B0);
  - a `u32` bit table for `srlv` (00218D70);
  - a compare stored as a value, `v = y >= limit` (00144B00);
  - `offset + base` written as integer arithmetic for `addu s1,v1` (00193450);
  - every run of case labels reversed (0023C430);
  - one result variable returned unset on one path, as the original does (002820B0);
  - two values scaled in place before their stores, and `(u32)x % 9` for `divu` (0024A140).
- **The permuter** matched 001D0380 (-O1,p): unsigned locals in a different declaration order.
- **Parked, with what is left:**
  - 001B7D10: `li v0,1` scheduled before the `c.le.s`;
  - 00215D90: the hardware register addresses as `lui/ori` + `lw 0`;
  - 00165B40: needs a stray `nop`, and any `asm` block, even `.word 0`, changes the rest of the function;
  - 001D78B0: an extra `nop` at an if-join;
  - 0020FE40: a redundant `move a0,s0` before the first call;
  - 00277DD0 and 001EB970: the prologue and argument setup order;
  - 0013D810: `shSway`-style constant order, but the block-local recipe adds an `f20` save.
- **Sweeps over the 547 new m2c drafts** (reversed case runs, shift casts, signedness, double scaling, flags and
  pragmas, `build/_w/t15/`): no byte matches. Those fixes only finish drafts that are already close.

### Phase 2 pilot: large functions (2026-11-28), no matches

Five functions of 0x400 bytes or more, from different areas, worked for about two and a half hours in total. Three
were worked by hand and two only classified. Scratch texts are in `build/_w/t14/pilot/`.

| function | size | m2c score | best reached | what is left |
|---|---|---|---|---|
| func_0014AE60 | 0x728 | 92 | 52 | only the float-constant argument order (below) |
| func_00272BF0 | 0x4a4 | 111 | 111 | case order fixed; constants kept in `a2/a1/a0`, frame 16 bytes larger |
| func_001031D0 | 0xcbc | 408 | 274 | the redundant `move a0` (below) at `-O1,p`; field-address CSE at `-O2,p` |
| ChizuSelect 001D2360 | 0xa2c | 260 | (not worked) | double scaling plus a register pass-through from the start |
| func_001CBDD0 | 0x458 | 118 | (not worked) | a missing case 3, an extra `f20` save, a pass-through |

Each large function needs several of the small recipes at once (case order and empty cases, pass-through arguments,
flags ORed into a variable, typed fields), and each then stops on one of three recurring behaviours. None of them
gave way to source changes, flags or pragmas:

1. **Float-constant argument order.** For a call with constant float arguments, the original sometimes
   materializes them out of order: func_0014AE60's first call loads `f15` first, then `f12`, `f13`, `f14`. In 9
   of its 19 calls one constant moves ahead; ours always loads them in argument order. Locals, `-O1/2/3/4,p`,
   `-O2,s` and `#pragma schedule on/off`/`peephole off` do not change it. Also seen in 0013D810 and 00165B40.
   Possibly another difference between our compiler build and the original's, like the `mfc1` hazard `nop`
   (2026-11-20).
2. **A redundant `move a0, s0` before the first call.** The original keeps the incoming pointer in `a0` for the
   first call after copying it to `s0`; ours reloads it from `s0`. In WeaponFunction (00121A40), switching
   directly on the state field at `-O2,p` avoided it. In func_001031D0 and func_0020FE40 that brings in (3).
3. **Field-address CSE at -O2,p.** mwcc keeps `&p->field` in a register (`addiu a1, s0, 0x40`) where the original
   recomputes the offset. `#pragma opt_common_subs off` removes it, but also undoes the opening of (2). A struct
   type instead of byte-offset macros makes it worse.

Cost: about an hour per large function without a match, against minutes for a close mid-size draft. Large
functions are not worth taking one by one until these three are understood. The IR dump (`tools/mwcc_irdump.py`)
can show whether each one is decided before or after the backend, which tells whether a source form can reach it.

### The three large-function blockers, investigated (2026-11-30)

- **Compiler build: 2.4 build 001213 is right.** decomp.me also has later PS2 builds; the two from the game's period
  are 3.0 (2001-11-26) and 3.0.1 (2002-01-23). On 80 randomly sampled matched files, 2.4 reproduces 80/80 and both
  3.0 builds 19/80. Neither helps the stuck drafts, and both insert the same `mfc1` hazard `nop`.
  `tools/permute.py` takes `MWCC=path` to score with another build (the Makefile is unchanged). The extra builds
  sit in `tools/mwcps2_alt/`, excluded locally via `.git/info/exclude`.
- **Blocker 1, float-constant argument order, comes from earlier functions in the same file.**
  - Update 2026-12-25: the cause is an uninitialised byte in the constant's expression node, and unused inline
    functions can reproduce the order (001DF6A0). See "Round 13 lessons" in docs/handmatch-plan.md.
  - The IR lists each call's constant operands last argument first; mwcc's backend then picks the load order.
  - Compiled alone, a call `g(-20500, 86000, -15000, 92500)` always loads in argument order (`f12` to `f15`).
    With any function defined before it in the same file, the order changes: `f12 f15 f13 f14` after
    `int h(int x) { return x * 3; }`, `f14 f12 f13 f15` after an empty `void` function.
  - Declarations, names and the constants' values change nothing. The shape of the earlier code does, and the
    effect behaves like a running maximum: repeats and order of the earlier functions do not matter.
  - So the order depends on compiler state left by the earlier functions of the source file.
    `build/_w/t16/toy.py` reproduces all of this.
  - In main, 61 functions show out-of-order float argument loads (`build/_w/t16/scanorder.py`). The 8 already
    matched are all `asm void` blocks; none has been matched from C.
  - Compiling func_0014AE60 after its 21 matched neighbours in one file (enSetTransForward .. func_0014AE00;
    `build/_w/t16/mktu.py`) changes its order but gets 7 of 19 calls right. The unmatched earlier en_common.c
    functions (from 0x144790) are missing from that test.
  - Side result: those 21 neighbours all still match when compiled together in one file.
- **Blocker 2 (redundant `move a0`) does not depend on earlier functions** (same result with no, int, void or
  float functions before it). It is a source-level difference not yet found.
- **What this means for the plan:** functions with out-of-order float arguments (61 in main, many of them large)
  can only match from C when compiled after their real preceding functions, in source-file order. A per-file
  approach is needed: decompile a source file front to back and build it as one file. tools/link.py already
  links such files (part 10). The other large functions stay individually workable.

### Float-constant argument order: hh_class_water_80 Object_Draw (2026-12-03), negative result

Test of "compile the function inside its whole source file, in address order". Of the 53 unmatched functions with
out-of-order float argument loads (`build/_w/t16/scanorder.py`, grouped by source file with `groupsrc.py`), the
cleanest case is func_0028D2E0 (Object_Draw, 0x81C) in hh_class_water_80.c: its only predecessors in the file,
Grid_Work_Initialize and Object_Initialize, are both matched (retail has nothing else of that file before it).

- **Reached 3 words.** Written by hand (the m2c draft scored 821) in the shape the beta DWARF dump gives for this
  function (`build/refs/Silent-Hill/.../src/Effect2/hh_class_water_80.c`: locals, scopes, statics). Parked as
  `src/nonmatching/func_0028D2E0.c`. The one difference: the first `func_002BE198(Rgba, Rgba, 0.0f, 255.0f)` loads
  `f13` before `f12` in the original; ours loads `f12` first. The identical call in the second block is `f12` first
  in both.
- **Source forms that mattered (all byte-identical apart from that call):**
  - `float[4]` locals as in the dump, in dump order reversed (the dump lists each scope last-declared first). This
    fixed an s2/s5 swap.
  - Non-constant array initializers `{300.0f, 0.0f, ty = 300.0f * z_index, 1.0f}` and `{..., ty, ...}`, for "copy
    the template with lq/sq, then store one element" plus a value reused from f2.
  - `Grid_Vertex2[0] = 300.0f * (k = (x_index + 1) % x_grid_max)`: with `k` assigned on its own line, the 300.0f
    load is hoisted above the u32-to-float conversion.
  - `fog_col_f = A() + stq[2] * B(); ... Clamp(fog_col_f * fog_ratio_f, 0.0f, 255.0f)`, for the multiply operand order.
  - No `asm { nop }`: the four stray nops in this function (after the memcpy call, at both if/else joins, after
    `z_index++`) come out by themselves once the rest is right. Before that, `asm { nop }` seemed to be needed.
  - The initializers emit five 16-byte `.data` templates (the original's D_003AA210..D_003AA250). tools/link.py
    cannot place an object's `.data` yet. A `/* DATA: 0x... */` mark placed NOLOAD over the asm data, like the
    jump-table copies, would do it (drafted, not committed). Struct copies from `extern V` blocks instead change
    the argument setup order (19 words).
- **The order does not follow the predecessors here.** Compiled alone, after the real two predecessors, after
  either one, after toy functions: always the same order. 3000 extra prototypes, 500 structs or externs, unused
  locals (the dump's names), prototype and constant spellings, code-neutral rewrites: no change. File path and
  environment size: no change (so it is not host heap layout). The IR (`tools/mwcc_irdump.py`) of both calls is
  identical, `Funccall(Rgba, Rgba, 0, 255)`, so the backend decides.
- **It looked like chaotic compiler state** (that reading is doubtful since round 6: many "chaotic" register and
  order misses went away once the right static callees, argument counts and prototypes were in the file). Large earlier functions (a copy of Object_Draw, two copies, a doubled body)
  flip different calls each time. A dead `dd = 255.0f;` at the top of the x loop flips every 0/255 call, but only
  together with one more unused local declaration; either alone changes nothing. No found combination flips only
  the first call.
- **Searches:** `tools/permute.py` (2 x 1500 iterations) and `build/_w/t16/rsearch.py` (random combinations of
  code-neutral edits, unused locals and dead constant stores; 2 pools x 6 workers x 400) did not get below 3 words.
- **Conclusion:** compiling a function after its real predecessors is necessary for some of these functions
  (func_0014AE60 changed), but not sufficient. For Object_Draw the predecessors do nothing, and the order depends on
  backend state that this function's own source sets in a way not yet understood. Matching these 53 functions from
  C would need that mechanism found (in the mwccps2 backend's scheduler or constant materialization, which has no
  dumper) or a source that reproduces it by luck. Until then: leave them, or match them as `asm` blocks as was
  done for the 8 matched ones.
- Sibling Object_Draw functions (water_00..15, 30, 90): water_01/02/03/04/06/08/09/15 have no out-of-order loads
  and share this template with small differences. Matching one of them from this draft is the cheaper next step.
  water_90 (same out-of-order pattern) differs by about 30 instructions.
- Scratch: `build/_w/t16/w80/` (versions od_*.c, variant sets v*.py, `vrun.py` prints each call's load order,
  `fdiff.py` gives a normalized diff with zero runs shown).

### Object_Draw siblings in hh_class_water_* (2026-12-03): 42 functions, and a positive float-order result

Follow-up to the water_80 negative result above. +42 matched functions (main 3487 -> 3529, code bytes 30.9% ->
32.8%).

- `tools/link.py` has a `/* DATA: 0x... */` mark next to `RODATA`: an mwcc object's own `.data` (the 16-byte
  templates of local array initializers with a non-constant element) is placed NOLOAD at that address.
- water_20 Object_Draw (0x2F8): `Base_Rgba` is `f32 Base_Rgba[4] = { 240.0f, 255.0f, 230.0f, pThis->Alpha }` in an
  inner block that also declares the later locals (the dump lists one flat scope, but the stack layout and the
  copy-after-calls show the block). The prototype `func_002BE198(f32 *, f32 *, f32, f32)` (not `void *`) fixes
  where `a0/a1` are set relative to the float constants.
- One source matches 13 of the 0x860/0x870 Object_Draws (water_01's draft, ported by renaming symbols position by
  position, `build/_w/t16/w01/port.py`): water_01/04/06/08/09 as they are; water_02 with a 100.0f grid; water_03
  with indexed packet stores and one `+= 12`; water_07 with the clamp limits 1.0/255.0 read from data; water_15 and
  11..14 with a fixed light direction (`dir = {0.7768225, 0.2888876, 0.559206}`, then `* -1`) and
  `func_002BDC20(dir, n0)` instead of `func_0025B4E0`. `far_z`/`cos_theta` must be declared cos_theta first.
- **Float-argument order, positive case.** water_11/13/14 (and the unnamed file at 0x255910) load the second
  `func_0025B3D0(x, 0.0f, 1.0f)` as f14 before f13. Compiled alone the same source loads f13 first (3 words off),
  as water_15 does in the original. Compiled after the five real predecessors (Grid_Work_Initialize,
  Object_Initialize, CurrentPosition_AreaIndex_Calculator, Specular_Calculator, SpecularRGBA_Calculator) it matches
  exactly. With one predecessor still wrong (Specular_Calculator 18 words off), a *different* call flipped instead.
  So the order is compiler state set by the earlier functions of the file: it can be reproduced, but only when every
  predecessor is byte-exact. These four files are installed whole (`hh_class_water_11/func_002521C0.c`,
  `hh_class_water_14/func_00253420.c`, `hh_class_water_13/func_002546B0.c`, `src/main/func_00255910.c`), replacing
  the single-function files they absorbed. For water_80 the predecessors were already exact, so its Object_Draw
  source must still differ somewhere that the 3-word diff doesn't show.
- The name map files 0x2536D0 under water_12 and 0x255BE0 under water_14 by guess (`align`). Here they are grouped by
  address instead: in each case the helpers the function calls sit right before it.
- Helpers: CurrentPosition_AreaIndex_Calculator and Specular_Calculator now match in water_01..09, 15 and 30
  (20 functions, one file each). The grid step is 100, 150 or 200 depending on the file. In the 0x128 versions,
  Specular's threshold is a global. In the 0x13C versions it is a literal (0.906307f, or 0.939692f in water_06/07),
  and the compiler folds `1.0f - threshold`. The final `* 1.0f` survives only when the 1.0f is a local
  (`f32 s = 1.0f; ... return r * s;`).
- Not done: water_00/30/90 and water_80 Object_Draw (out-of-order loads; water_30 now has its CurrentPosition and
  Specular helpers matched, so a whole-file try is next), water_pool_00 Object_Draw (inline GIF register packing).
- Scratch: `build/_w/t16/w20/` (water_20), `w01/` (sibling port scripts), `w11/` (whole-file TUs; `port2.py` maps
  a whole file's symbols function by function).

### Overlays 714/718: whole-file test of the last four (2026-12-03), negative

**Superseded 2026-12-25: all four are matched, overlays are 718/718.** The unseen a0/a1 users were the compiler's own
float-conversion helper calls (`fptosi`, `fptoui`, `fptodp`). The drafts called them explicitly; real casts, and a call to
`func_17C380` without a prototype, reproduce them. See "Round 12 lessons" in `docs/handmatch-plan.md`.

No new matches. The four overlay functions left are still assembly: gx_thv 01F25D40, gx_tww 01F29FD0 and 01F2A380,
and gy_dlz 01F25C70. This tests the idea from the hh_class_water section above: compile each draft after the real
predecessors of its overlay, in address order and in one file.

- **How the test file is built** (scratch `build/_w/t17/`, git-ignored):
  - `comb.py` writes one source file from the matched `src/overlays/<ovl>/` files plus the draft.
  - The predecessors use `-O1,p` and the drafts use `-O2,p`. `#pragma optimization_level N` switches the level
    per function inside one file. With it, a predecessor compiles exact.
  - Each file's declarations conflict with the others (`func_11ED60` returns `f32 *` in one and `s32` in another;
    `D_1137800` is `s32` in one and `u32` in another; `Q16` is a typedef in several). So each block renames its
    external symbols with `#define X X__bN` / `#undef X`. That changes only relocation names, which the scorer
    masks.
  - Each block resets its own `#pragma <name> on/off` lines afterwards.
  - `ovs.py` scores each function against the overlay BIN.
- **gx_thv 01F25D40** is the last function in its overlay. Every predecessor is exact in the combined file, and
  the target stays at the same 3 words: the loop-4 `i*4` temp is a0 in ours and a2 in the original.
  - Pointer locals for loop 4 (`p = v`, `q = D_01F26580`) don't help.
  - Neither do u8 or s32 locals for the `func_1724F0` arguments, or an `nb = i` copy.
  - The helper has to be `static`: non-static gives 17 words, `inline` 219.
- **gy_dlz 01F25C70:** the 4 predecessors are exact, and the target stays at 2 words (a2 vs a0 on the volatile
  `D_1137720` load). Adding the 9 functions after it doesn't change it either.
- **gx_tww 01F29FD0:** worse in context. Alone it is 3 words off. After all 37 predecessors it is 8 off. One of
  them, 27CE0, is 70 words off in the combined file, because its `--orig-mfc1` post-pass isn't applied there.
  Compiled after any one of 11 single predecessors, it is 8–16 off:
  - 25500, 297D0: 16.
  - 26D00, 280B0, 292C0, 29BF0: 11.
  - 26D60, 27460, 28140, 28690, 28840: 8.

  The extra diffs are the f13/f14 load order and the index register. This is the same order-dependent compiler
  state as in the hh_class_water files, but here it never improves the a2 pick. 01F2A380 stays blocked on 29FD0.
- **Conclusion.** The float-load order depends on the functions earlier in the file. The a0/a1-vs-a2 register pick
  in these loops does not depend on them: it is set inside the function. The part 7 explanation still stands:
  a0/a1 are held by code that isn't visible in the final output. Keep all four in asm.

### Effect2 near-twins and the HH_Class_Water dispatchers (2026-12-03): 3529 -> 3545

16 functions, one commit each, all proven by `make link`. Scratch (git-ignored): `build/_w/t17/`.

- **Finding the candidates.** `near.py` compares every unmatched main function with every matched C function, on
  normalized instructions (symbols and immediates masked, same length within 10%). `byname.py` pairs unmatched
  Effect2 functions with matched ones of the same generic name.
  - Functions inside a whole-file install don't get their own file, and many have real names. Both scans must count
    them as matched (`defs.py` parses every definition and maps real names to addresses through the name map), or
    they are reported again.
  - `tools/dedupe.py` has the same blind spot: on this tree its `--install` re-creates single-function files for
    functions already matched inside whole files, and deletes their drafts. Only install what you have checked.
- **Small ports:**
  - water_00 Specular_Calculator: the water_03 source with 0.939692f.
  - HH_ClassWrapper_SpecularRatio0_Calculator: the water Specular source with the threshold as a 4th (float)
    argument.
  - HH_ClassWrapper_SpotLight_ColorRatio_Calculator: written new. `1.0f - dist / range` has to be its own local
    for the final multiply to use a separate register.
  - dust_00 Object_Draw: the water_20 source with `+= 12.0f` and dust colours `{80, 93, 70}`.
  - The water_20 and blood_03 HH_Class_Prefix functions: the smoke_00 source with other GS register values.
- **`DATA:` templates are not checked by the link.** The `.data` template a `/* DATA: */` file places is NOLOAD, so
  `make link` passes even when its constants are wrong. The dust port first kept water_20's `{240, 255, 230}` with a
  byte-identical link. `build/_w/t17/datachk.sh` compares every DATA-marked file's template with the ROM bytes at its
  address. All of today's DATA-marked files pass.
- **HH_Class_Water_NN dispatchers (0x600+ each), 11 matched:**
  - water_03 was written by hand from the beta types. The m2c draft was 371 words off. Two things fixed most of it:
    - `ST_Defference` and `Specular_BaseRGBA` need 16-byte alignment. With it, `WaveArea_Infomeation` is 0x90 bytes
      and the object's grids start at 0x30.
    - `rad_omega` must be its own local; `result` is declared before `pThis`.
  - `wgen.py` adapts the water_03 source to another file. It reads the area count, wave count and grid arrays from
    that file's dump struct, and the `func_0025A550` (GridLink update) arguments from the function's asm.
    water_04/06/07/08/09 match as they are.
  - Variants:
    - water_15 adds the debug `HH_DBG_Wrapper_T0_COUNT_Get` / `_Delta` calls (results unused).
    - water_12/13 use the element's position instead of the camera, plus `else Area_Enable_Table[0] = 1`.
    - water_01 enables areas 1-3 when the camera is outside every area, and its random waves have no
      enable check or edge snapping.
  - **The retail layout can differ from the beta dump:** water_13's grid is 925 floats in retail, 377 in the beta.
    Take sizes from the asm offsets when they disagree.
  - Not done: the water_00/02/10/14/30/80/90 dispatchers. They are 250+ diff lines from water_03 or water_01.
    All seven were matched later the same day (see below).
- **Sweep afterwards (same day), +1:**
  - The twin rescan (`near.py`) found func_002552E0, a dispatcher twin of func_00252DF0. It matches with the beta's
    377-float water_13 grid, so it is probably the real HH_Class_Water_13. The name map's `align` guess at
    0x252DF0 (925 floats) is then likely another file's dispatcher.
  - The whole-file sweep (`wfsweep.py`) compiled every parked draft after its matched predecessors from the same
    original source file, in one TU with per-file `#pragma optimization_level`:
    - 69 drafts compiled. **Every one scored exactly the same as alone** (the best ones are 1-4 words off).
    - 59 were skipped for other flags, 23 combined files failed to compile, and 32 drafts didn't compile alone.
    - So outside the float-argument-order cases, predecessors don't change the codegen. The remaining diffs are
      register picks.

### The remaining HH_Class_Water dispatchers (2026-12-03): 3548 -> 3553

All seven dispatchers that were left are matched now (water_00/02/10/14/30/80/90), one commit each, all proven by
`make link`. Scratch (git-ignored): `build/_w/t17/` (`mk02.py`, `mk30.py`, `mk80.py`, `mk90.py`, `w00.c`).

- **Templates:** water_02 is built from the water_03 source. water_30, 80 and 90 come from water_14, which has a
  `Location_Defference[4]` after `ST_Defference`. The impact block uses `Option.Int_Value[0]`.
- **Retail grid sizes:** water_10 is 1421 floats in retail and 861 in the beta dump. water_02 (528), water_14 (630),
  water_30 (320), water_80 (2025) and water_90 (1768) agree with the beta.
- **water_00:** a small state machine (0x108) over a double-buffered grid.
  - Step 1 flips `CurrentBuffer`, then calls the T0 get, the main update and the T0 delta.
  - Step 2 runs the update alone. Steps 3 and up exit.
- **water_02:** water_03 with one area. Its random waves have no enable check or edge snapping, and there is no
  GridLink.
  - After the wave update, a debug editor prints the selected area's `World_Location` and index on screen.
    - Text goes through sprintf `func_0029AF08` and the print helper `func_0025B9E0(x, y, buf)`.
    - Pad checks (`func_0025B950(1, 1, mask)`) move the area by 10 units per axis. `(1, 0, 0x1000)` resets the index.
  - Matching needs the buffer passed as `(char *)D_011F6610`. Without the cast the address is loaded after the two
    immediates.
- **water_10:** water_12 with no impact block.
  - The area is turned off when the camera is below y = -6000.
  - Calculation and drawing share one loop.
  - Debug flag bit 23 sends it to the exit step.
- **water_14:** a debug-flag state machine.
  - States: 0 → 2. In state 2, bit 22 means "go", and bit 21 also sets the start offset.
  - `Location_Defference[1]` falls by `10.666667f / D_0039C1D8` per frame. Below 0 it sets bit 22.
- **water_30:** the water_14 twin.
  - State 0: if the byte `D_0123626C == 1` or flag bit 20 is set, it goes straight to the exit step. Otherwise it
    initializes.
  - The offset rises by `50.000004f / D_0039C938` per frame while bit 19 is set. Above 1700 it sets bit 20, which
    ends the object.
- **water_80:**
  - There is no ST animation.
  - Initializing sets `Timer = 8.0f`, unless flag bit 13 sends it straight to the exit step.
  - The area is turned off when the camera z is above -12100.
  - Each burst picks spawn points on three edges and skips one at random. Each wave copies one of three templates
    from `D_003AA0B0`.
    - The degree-to-radian step must go through a temporary: `degree = Omega; Omega = 0.017453292f * degree`.
    - Its `rand() % 3` is unsigned (`divu`), while water_90's is signed. The `func_0029A248` prototype differs per file.
  - `Location_Defference` follows the camera, offset by 3500 in y and -6750 in x/z. The y offset comes from a different
    global depending on debug flags.
- **water_90:**
  - `D_003AA3E8` gates the grid init, the random waves and the area calculation.
  - It computes the edge-snapping random calls, but the impact point is always (Grid_Index[0] / 2, Grid_Index[1] - 1).
    Only the `rand()` calls survive in the asm.
  - The area is turned off when camera z < -4000 or x < -20200, unless flag bit 10 is set.

### sibport.py: porting from matched siblings (2026-12-03): 3553 -> 3554

`tools/sibport.py` automates the port that matched the water dispatchers by hand. Run it in WSL from the repo root:

```
python3 tools/sibport.py TARGET [SOURCE]           # one function; SOURCE defaults to the closest matched sibling
python3 tools/sibport.py --batch [--min 0.85]      # every unmatched main function -> build/sibport/results.tsv
```

- **How it works:**
  1. Align the two instruction sequences (mnemonics).
  2. Map symbols by vote over aligned pairs, one to one. Symbols the C reaches through a base (`D_X[i]`, struct
     fields) are mapped through the nearest mapped neighbour.
  3. Rewrite the source, then search edits taken from the aligned differences. It keeps the best edit of each round.
     - Integer constants: everywhere, only in the body, only in the object's array sizes, or one occurrence at a time.
     - Negated constants (`x - 0x1324` compiles to `addiu x, -0x1324`).
     - Float constants.
     - Array sizes from struct offset deltas. These are recomputed from our own object each round, and a large shrink
       is spread over a run of arrays.
     - Deleting a surplus call, or copying a call with the next unused target symbol.
- **Scoring:** masked words plus relocation mismatches, compared by address (symbol + addend). A wrong symbol
  therefore costs points. Without that, the search deleted the wrong GridLink calls and still scored 0 words.
- **Validation on known pairs:**
  - Three of four already-matched dispatchers port with no manual work: func_002552E0, water_07 and water_09.
  - water_08 from water_03 gets to 4 words (from 93).
- **Batch results:**
  - Only 50 unmatched functions have a single-function C sibling at similarity >= 0.85, and 99 at >= 0.75. The earlier
    sweeps already took the plain twins.
  - One new exact match: func_00121280, from func_00261910, with the base offset 0x1324 -> 0x1770.
  - Closest misses:
    - func_00161C00, func_0015C140 and func_0015E7D0 (from func_0016A370, 3-4 words): the source's M2C bitcast stands
      where the target has a real float-to-int conversion.
    - func_001CCBC0 and func_0021CA00 (4 words).
- **Conclusion:** sibling porting is now cheap to run again whenever new matches create new sources. It is not the
  main lever for what's left, though; most of the remaining functions have no close matched sibling.

### Per-file m2c contexts and hand-finished drafts (2026-12-04): 3554 -> 3568

- **`tools/file_ctx.py` / `m2c_batch.py --file-ctx`:**
  - Builds the m2c context for a function from the link-proven declarations of matched functions in the same original
    source file (via `config/ntsc-u/symbol_names.txt`).
  - The drafts it gave were closer than the parked ones. Hand-finishing the closest of them gave 14 matches in this
    stretch (commits 03c6f2c .. 237ff99).
- **Optimisation level is a per-file property, and drafts can carry the wrong one.**
  - `src/Effect/ef_common.c` is -O1,p (EFCTCutEffectTask, EFCTDeleteOldTask). The -O2 draft of EFCTDeleteOldTask
    could not be brought below 14 words.
  - enMKN/enNSE/enPAPSetMoveCount are -O1,p `--orig-mfc1`, like their en_red/en_scu twins.
  - Correction to the sibport section above: their 4-word gap was not the float-to-int conversion (the `trunc.w.s`
    line in `fdiff` output is a display artefact of the `.word` in the original). It was the `shSway1f(-2.0f, 0.5f)`
    argument order. At -O1 a local `h = 0.5f;` assigned before the call loads `$f13` first. At -O2 the local is
    folded and the order stays `$f12`-first.
- **Idioms confirmed:**
  - **One reused local** gives the original's register moves:
    - EFCTCutEffectTask: `p = head->p54; if (p) { EfctFree(p); ... } p = head->p58; ...`.
    - EFCTDeleteOldTask: `t = list->f4; t = find(kind, t, 4); if (t) ...` keeps the result in `a1`.
  - **A pointer to a field taken once** (`s16 *st = &t->head->state;`) gives the precomputed `addiu a1, v1, 2` and the
    `sh zero, 0(a1)`.
  - **A dead struct copy is kept** (shCharacterStayModelExecNthParts: `V4 save = stp->t40;` with `save` unused gives
    the four `lwc1` + four `swc1` to the stack). A chained `x = y = z = 0.0f` stores z, y, x in that order.
  - **Locals for a call's int result and its float argument** fix the order (enNSESoundAttackVoice:
    `s32 n = 6.0f * r; f32 v = 1.0f; f(n + 0x2F4B, v, ...)`).
  - **Declaration order picks float registers** (vcAdjustXzInLimAreaUsingMIN_IN_ROAD_DIST).
    - Of the 24 orders of `minx, maxx, minz, maxz`, only `maxx, maxz, minx, minz` gives the original's f2/f3/f4/f5.
    - The clamps go into the min locals and both stores come at the end.
  - **A loop over a two-element array** of 0x840-byte OT structs (sh2gfw_AllInit_CharacterOT) matches with
    plain `D_004BFF10[i].field` indexing. The original's per-field `lui/addiu` pairs are the struct's member addresses.
- **en_nse.c front to back (2026-12-04):** enNSEInitData (0015C330), enNSECtrlMain (0015C5C0, a port of
  enIKECtrlMain with a seven-entry table) and enNSECtrlAutomatic (0015C620) are matched. All three come before
  enNSECtrlSleep (0015C740) in the file.
  - CtrlSleep still differs by 9 words, all in the order of `enSetSize(dp, 150, 800, 750, 750)`. The original loads
    750 into f14 first, then 150 and 800. Ours loads in argument order, as enNSEInitData and enMKNCtrlSleep do in
    the original for the same call.
  - Compiled after its three exact predecessors in one file, the order does not change.
  - None of these change it either:
    - an empty function placed before it;
    - locals for any of the arguments;
    - int or double literals;
    - an early return;
    - a switch around the call.
  - So this one is not the predecessor effect described above. The cause is still open. Parked.
  - None of the eight `enXXXCtrlAutomatic` twins was matched before. enNSECtrlAutomatic is now a sibport source for
    them.
- **Continuing (2026-12-04): 3568 -> 3575.**
  - enNSEInitData (hand-written from the asm, matched first try), enNSECtrlMain and enNSECtrlAutomatic.
  - enMKNCtrlAutomatic: enNSECtrlAutomatic with a 13-entry table, states 11/12 instead of 6/7, and no final `else`.
    sibport could not get it alone (63 words), because the dropped `else` block misaligns everything after it.
    A hand diff of the two normalised asm listings showed the four differences at once.
  - func_002B8B28 at `-O3,p`, as the draft stood.
  - ObjectFunction (00104DF0) at `-O1,p`. The switch value is in `a1` while `a0` still holds the object for the
    argument-less call that follows. This only reproduces when the function has a second parameter that the state is
    read into (`void f(s8 *obj, s32 state) { switch (state = obj->f14) ...`, written as a reused parameter).
  - func_002B6E30 under ee-gcc. Writing the `2..3` range check as `x == 2 || x == 3` gives the original's `sltiu`.
- **Flag rescan of all 563 unmatched drafts** (`build/_w/t17/rs1.sh`, results in `rs_out.tsv`, local).
  - Each draft was compiled at `-O1,p`, `-O2,p`, `-O3,p`, `-O0` and the two `--orig-mfc1` variants.
  - One draft matched as it stood (002B8B28).
  - About 30 drafts score at least 4 words better at a level other than `-O2,p`. Among those:
    - `-O1,p`: 00104DF0 (3), 0019D2D0 (5, was 50), 00145010 (9), 00191DE0, 0020FE40 (10, was 90), 0012A300 (12),
      002367C0 (15);
    - `-O3,p`: 002A9998/002A9AD8 (5), 001E9E90/001E9EF0 (6).
  - The parked drafts' CFLAGS lines were not changed. Use `rs_out.tsv` to pick the level before working on one.
- **ee-gcc rescan of the 99 drafts above 0x270000** (`build/_w/t17/rsg.sh`).
  - It runs the flag sets the Makefile uses, compiling in `/tmp`: ee-gcc 2.9 is 32-bit and fails with "Value too
    large for defined data type" on files under `/mnt/c`.
  - One match (002B6E30). Several drafts are at 2-4 words: 002BC8F0/002BCD78, 002A5098 (already parked),
    002A8790, 002BA850.
- **Parked this round:**
  - 0019D2D0 (5 words). The original stores the `10.0f` clamp through the `v1` that still holds its bit pattern,
    and leaves a `nop`. None of five clamp forms reproduces it.
  - 00145010 enReduceHP (1 word). `h->hp -= h->dmg; z = 0.0f; if (h->hp < z)` is closest, but it reloads `h->hp`
    where the original compares the register.
  - 002BC8F0/002BCD78 (2 words). gcc keeps `*a0 + a1*4` in `a1`, not `v0`. Six source forms and gcc
    `-O1/-O2/-O3/-Os` don't change it.
  - 001E9E90/001E9EF0 (6 words at `-O3,p`). The original keeps `-1` in `a0` and returns it with `move`. mwcc
    folds a `-1` local. The `move` shape suggests gcc, but ee-gcc gives 21 words.
- **Rescan follow-up (2026-12-04): 3575 -> 3579.**
  - func_0020FE40 at plain `-O2,p`. Written with a typed struct, a byte table (`dp->c1 <= D_003745B0[i]`) and
    `dp->f50 > dp->f54` for the clamp.
    - The rescan had ranked `-O1` best only because the m2c draft's pointer casts make `-O2` cache field addresses
      (`addiu a1, s0, 2` and stores through it).
    - So a level suggested by `rs_out.tsv` is only a hint until the draft's casts are cleaned up.
  - ee-gcc:
    - func_002BA850: `{0, v}` passed as a stack struct.
    - func_002B20C8: two `void **` out-parameters. With differently typed pointers gcc reorders the two stores.
    - func_002BCED0: packet writer, `*p++ = (s32)x; *p = x >> 32; *pp = p + 3; ...`.
- **Near-misses left this round:**
  - 0012A300 Model3SkeletonStructure (6 words at `-O1,p`, register naming only).
    The fixes so far:
    - the byte pointer is computed before the flag test;
    - an unsigned shift;
    - a pointer temp `q = p + i`.
  - 002367C0 (1 word at `-O1,p --orig-mfc1`).
    - It takes `s16 id`, has `#pragma fast_fptosi on`, and holds 0x80 in a local `c` for `f(c, c, 0x20, c)`.
    - The last difference is `func_00234340(id, 0x100, 0xEB, 1, 1)`: the original copies a3 into t0. Locals,
      in-argument assignments and narrower prototypes give either `li t0,1` or the copy in the wrong direction.
  - 00191DE0 (4 words): `s32 t = p->f[0];` loaded before the four `&= 3`. What's left is register naming in the
    table index.
  - ee-gcc register picks that no source form or flag changed:
    - 002A8790 (4 words; IPU DMA setup);
    - 002B1B88 (4; busy-wait on `D_80000000`);
    - 002BCC30 (8; `-O3`, `-Os` and `-G8` give the same);
    - 002B6C38 (8).
  - `tools/permute.py`, 3000 iterations each, found nothing for 00191DE0, 00145010, 0019D2D0, 0012A300,
    002367C0 or 002A8790.

### Whole-file matching: m3_play_event.c and the out-of-order float arguments

- mwcc's order for loading float-constant arguments (`lui/mtc1` into f12–f15 before a `jal`) depends on two things:
  - the source form;
  - state left by functions compiled earlier in the same translation unit.
- **m3_play_event.c (commit 533788d).** `src/main/Chacter/m3_play_event/func_00279170.c` now holds the front of the
  file, PlayerNowDemoEventMode through event_jms_run (8 functions, address order per the beta symbols).
  - event_jms_walk (func_002795A0) and event_jms_run (func_00279730) match only when both conditions hold:
    - they are compiled after their real predecessors;
    - the angle-limit constants are passed through locals assigned in the original's load order
      (`hi = PI; lo = -PI; k = 12.0f; func_00113C10(p->rot, a, lo, hi, k);`).
  - Alone, the same source is still 4 words off.
  - Unused `static inline` functions placed in front had no effect.
- **enIKEInitData (func_001556E0, first function of en_ike.c): parked at 9 words.**
  - No order of the four enSetSize locals fixes it.
  - It matches only if some compiled function precedes it in the same file, for example `f32 zz(f32 x)`.
    An unused `static` (non-inline) function also works, but mwcc still emits it (0x24 bytes in `.text`).
  - Per the beta map nothing in en_ike.c comes before InitData, so this would be invented code and is not installed.
  - The same applies to the other `*InitData` functions that open their files (en_edb, en_mkn, en_oni, en_red,
    en_scu, en_tyu).
- **The remaining out-of-order functions are not close.**
  - `build/_w/t17/rankfiles.py` finds files whose earlier functions are all matched. After m3_play_event, every
    out-of-order function left in those files is still far off at its best `-O` level, per `rs_out.tsv`:
    - en_mkn: 15A5D0, 184 words;
    - en_nse: 15CF60, 125;
    - en_red: 163670, 175;
    - en_scu: 168240, 179;
    - water_30: 258AD0, 533;
    - water_80: 28D2E0, 485.
  - For these, float order is not what blocks the match. File context only helps once a draft is otherwise close.
  - enNSECtrlSleep (func_0015C740, 9 words) is the exception, but it did not match with its exact predecessors either
    (see above).

### Whole-file matching: ds_sequencer.c (all 43 functions from SequencerManager to EventManager)

- **Finding: the register rule.** mwcc keeps caller-saved registers live across a call (a0-a3, t0, f-registers)
  only when the callee is a `static` function defined earlier in the same file, and every function that callee
  calls is also known. With the callee global, or defined later, it uses s-registers as usual. Plain `-O2,p`
  does this; no flag is involved. The earlier notes (2026-11-18) found the same thing for the overlays.
- **ds_sequencer.c is now one file:** `src/main/DS_Pad/ds_sequencer/func_0021C120.c` covers 0x21C120-0x21D55C
  (SequencerManager through EventManager, 43 functions, `-O2,p`). It replaces 30 single-function files and
  9 drafts, and matches 13 functions that weren't matched before:
  - SequencerManager, Sequencer_Type_Hispeed, Sequencer_Type_Hispeed_Edit, EntryRecordTable_FreeSpace_Search,
    EntryRecord_Entry, TotalActuaterLV_Send, ActuaterLV_Complement, ActuaterLV_Complement_Edit, EventManager;
  - func_0021C970, func_0021CA00, func_0021CA40, func_0021CAD0 (no name in the beta symbols; they search the
    20-entry record table by handle, ID and attribute).
- **Static set.** `static` only where the original's register use needs it, and only for functions called solely
  from this range (checked against every `jal` in text.s):
  - EntryRecord_Enable_Check, EntryRecord_ID_Get, EntryRecord_Attribute_Get, EntryRecord_Handle_Get,
    EntryRecord_EntryCount_Decrement, Sequence_Different_Time_Get, Node_Next_Search;
  - func_0021C950, func_0021C970, func_0021CA40, func_0021CAD0.
  - That is also why the file has to start at SequencerManager: it calls the static getters.
- **Two asm workarounds are gone.** EntryRecord_Time_Count and Node_Current_Search had been matched with
  `.word` instructions to fake the register effect. They are plain C now.
- **Source forms that mattered:**
  - The getters return `int`. With `unsigned short`, callers add `andi 0xffff`.
  - mwcc emits a switch's case tests in reverse source order, so the test order gives the source case order.
  - ActuaterLV_Complement: both times have to be read into locals (`t0` first) to get the original division
    operand order. The unsigned-to-float conversions go through `(unsigned int)` casts.
  - EntryRecord_EntryCount_Decrement re-reads the global on each access: `volatile` casts on each use.
  - EntryRecord_Entry: the return value and the loop counter are one variable (both live in s0).
- **Types.** EntryRecord, DS_Record, DS_Record_Edit, Record_Info and DS_Object_Info come from the beta debug
  types. These names are mine:
  - DSR_Header (Format at 0x10, Object_num at 0x14, objects from 0x20);
  - SequencerWork (D_00375DC8: Different_Time, Handle, EntryCount);
  - EventMessage (Handle, Type, Value).

**2026-12-24: the file is complete.** `DSR_MUD_Initialize` only matches when `Sequence_Different_Time_Set` and
`EventMessageQueue_Initialize` are static functions earlier in the same file, so the last ten functions (`func_0021D560`
to `func_0021D9B0`) now live in `func_0021C120.c` too. With that, `EventMessage_Post` needs `unsigned int` for `Handle` and
`EventID`; otherwise two instructions in `DSR_Entry0` swap. The work area at `D_00375DC8` also holds the message queue
state: write index at 0x0C, read index at 0x10 and count at 0x14. `_EventQueue` holds 100 messages of 12 bytes.

### The static-callee scan (2026-12-05): 3594 -> 3601

- **The scan:** `build/_w/t21/scan.py`.
  - Lists every unmatched main function that reads an a/t/v1/f register after a `jal` without writing it first.
  - With `-s` it stops at labels, so loop back edges don't produce false hits.
  - Strict run: 67 functions in 28 source files. The loose run is noisier, at 281.
  - Almost every strict hit calls a function of the same original file. That is the static-callee rule from the
    ds_sequencer section: mwcc keeps a caller-saved register live across a call only when the callee is a static
    function defined earlier in the same file.
  - The ones that call other files go to hand-written asm leaves (VU0 helpers, `0x002B2xxx`), which have their own
    register conventions.
- **Tooling:**
  - `tools/link.py` gives every static helper an address symbol: `func_XXXXXXXX = 0xXXXXXXXX;`, plus its real name
    when it has one.
  - So a helper can become static while callers outside its file still call it. That covers asm by the
    func_ name, and matched C of the same original file by the real name.
  - The final byte comparison checks every such call.
  - `tools/mwcc_post.py` (`--orig-mfc1`) now handles each `.text` section of an object, one per mwcc function, so it
    works in multi-function files.
- **Matched:**

  | Function | Helper made static | How it matched |
  |---|---|---|
  | `func_00218A20` (ef_flame.c) | 002189D0, 002189F0 | Copy through `asm { lq t7; sq t7 }` |
  | `enREDGetWalkSpeed`, `enREDGetAttackSpeed` | `enREDGetSpeed` | Need the `-O2,p --orig-mfc1` and `fast_fptosi` header. Both return the speed they store, like the en_edb twins; returning void puts it in `$f1` instead of `$f0`. |
  | `func_00292690` | `func_00292620` | Plain C |
  | `func_00221CE0` (chara_data_load.c) | `CharaDataUseFree` | Plain C |
  | `EventExecFlag`, `EventExecSubFlagSet` (event.c) | `EventListElement` | In one file with the existing func_001B29B0. EventExecSubFlagSet even reuses the `a1 = 1` it passed as the constant 1 after the call. |

- **Near-misses:**
  - `func_00285680`, 4 words: a whole chain of static helpers, `00285400`, `00285470`, `002854E0` and `00285550`.
    The only difference is the reload temp, `v1` against `v0` in the two `a->blk->...` stores. Pragmas and statement
    forms did not change it.
  - `func_001D0EF0`, 33 words (dbfntprint.c, static `func_001D0BF0`): register assignment of hi/lo/i. Also an
    `lbu v0` + move to `a0` that our compile loads straight into `a0`.
  - `func_001D0040`, 40 words (static `func_001D0030`): the GS packet writes build each value in `a0` (ours `v0`).
    Packet macro forms tried: `*p++`, pointer-then-increment, an inline function, one shared u64 variable.
  - `func_001CEA00`: needs `-O1,p` like its helper `func_001CE920`. With an explicit byte offset `o = i * 4` it is
    down to 14 words: a register rotation (o in `t1`, value in `t0`), and the original folds the `+0x10` into the symbol (`%lo(D_00366B10)`, `lw 0`) where ours uses `lw 0x10`.
- **Still to do from the strict list:** the larger callers. In event.c: EventExecDoor, EventExecItem, EventExecMove.
  In M2: the 0022E030 callers. Also DdsPlayCamera, titleRiddleSelect and the 001CC4xx..001CCxxx group. Most of these
  have no draft yet.

### Larger static-callee callers (2026-12-05): 3601 -> 3612

Eight more one-file clusters. Each caller only matches with its helpers static and defined earlier in the same file.

| File | Static helpers | Callers matched |
|---|---|---|
| en_oni/func_00213D20.c | enONIGetSpeed | enONIGetWalkSpeed, enONIGetAttackSpeed (`-O2,p --orig-mfc1`, `fast_fptosi`, as en_red) |
| fcread/func_0025D770.c | file_trans_merge_to_direct | FcFixFile |
| hh_class_manager/func_0024B160.c | Instance_Search_from_InstanceHandle, Instance_OldestEntry_Search | Instance_OldestEntry_Search, Exception_Handling_Instance_Create |
| clani/func_00127A50.c | DataId, NClusters | ClusterAnimeSet |
| hh_memory_manage/func_002886E0.c | MemoryBlock_Allocate | HH_MemoryManager_MemoryBlock_All_Allocate |
| hh_class_water_00/func_0024DA80.c | func_0024DA80 | func_0024DB10 (Object_Initialize) |
| bootopt/func_001CA680.c | key_index | BootOptGet |
| m3_sc/func_0011E570.c | shCharacterGetFreeList, shCharacterSortList | shCharacterInitialize (plus the existing shCharacterCreate) |

**Source idioms that mattered:**

- **Return the stored speed.** The speed getters `return v;` after storing it, which keeps the value in f0.
- **Test the call result in the condition.** Write `if ((p = f()) != 0)` to test v0 directly.
- **Read through a temporary after the call.** Load the result into a variable first, e.g. `id = NClusters(data); if (id != ...)`.
- **Getters return `int`.** Returning `unsigned short` adds an `andi`.
- **One temporary per 16-byte copy.** Each copy needs its own QVec temporary. Pass `&w.type` rather than a cast struct pointer.
- **Reuse a variable as the call argument.** A variable that is reassigned and then passed as the argument gets an a-register: `k = o->key; k = key_index(k);`.
- **getopt loops are `for` loops.** `for (c = f(); c != -1; c = f())`, not `while ((c = f()) != -1)`.
- **Saved-register order follows declaration order.**
- **A global defined earlier in the file still counts.** Its prototype changes the caller's code: shCharacterCreate needed `u32 id` for shCharacterInitialize.

**Tooling:**

- **Overlapping gapped objects are now merged.** `tools/link.py` used to reject two gapped multi-function objects whose ranges interleave. It now merges them into one `ld -r` object, ordered by address. The case that needed it was hh_class_manager: func_0024B050.c (`-O1`) spans past func_0024B160.c (`-O2`). The flags differ, so the two files could not become one C file.
- **Every function's `.text` section is post-processed.** `tools/mwcc_post.py --orig-mfc1` handles each section of a multi-function object.

## Hand pass: shTSKInitTaskList (2026-12-24), 1 match

- **`func_0019BED0` shTSKInitTaskList** (shtskman.c) sets up the task pool, an array of 0x200-byte slots:
  `func` + 0x0, `next` + 0x4, `prev` + 0x8, and at + 0x10 the key that `shTSKSearchTaskWithAtr` compares. The rest of
  the slot is not known.
- **Globals:** `D_010F6BD8` is the number of slots, `D_010F6BE0` the number of free ones, `D_010F6BE8` the free list
  and `D_010F6BF0[8]` the heads of the task lines. The first 8 slots are those heads, each linked to itself; the rest
  form the free list.
- **What fixed it:** the parked draft was compiled with `-O1,p` and kept `D_010F6BF0[i]` in pointer temps. At `-O2,p`
  with plain `D_010F6BF0[i]` expressions the compiler shares the address itself and the registers come out right.
  A local for `&pool[i]` or `&D_010F6BF0[i]` swaps a2 and a3.

## Hand pass: GetTexList_MinMark (2026-12-21), 1 match

- **`func_00186020` GetTexList_MinMark** (sh2gfw_Texpacket.c) returns the index (0-4) of the table entry with the
  smallest int at entry + 8. The first one wins ties.
- **The table at `D_00E56110`:** five entries of 0x90 bytes. `sh2gfw_init_TexTrans_Manage_Table` (func_00185A60) sets
  the ints at entry + 0x0 and + 0x8 to -1, and the ones at + 0x4 and + 0x10 to 0. GetTexList_MinMark reads the + 0x8
  int through `D_00E56118` (= `D_00E56110 + 8`), so its C declares a 0x90-byte struct view starting there. The field is
  named by its offset (`x8`); the real type is not known.
- **Stride:** the m2c draft declared `extern M2C_UNK D_00E56118` (an `int`), so `&D + i * 0x90` was scaled by 4 and
  compiled to `sll ..,6` where the original has `sll ..,4`. Indexing an array of 0x90-byte structs gives the original
  stride. This is the "double-scaled array indexing on untyped externs" case from `docs/roadmap.md`.
- **Compare form:** `D[best].x8 > D[i].x8`, with the current best on the left, gives the original load order and `slt`
  operands.

## Hand pass: clSetOneBattleResult (2026-12-24), 1 match

- **`func_00138540` clSetOneBattleResult** (cl_main.c) turns one hit into entries of the result table `D_004C14B0`
  (0x40 bytes each, `D_004C34F0` = entries used). `clBattleCheckExec` calls it, and `clSetThrustBattleResult` fills the
  same table.

  | offset | content |
  |---|---|
  | 0x00 | always 1 |
  | 0x04 | `u4` of the `D_004C3500` entry |
  | 0x08 | 2 for hit type 1, 3 for type 2, 1 and 4 for the two entries of type 3 |
  | 0x10 | position (16 bytes) |
  | 0x20 | direction vector (16 bytes), only written with 0x08 = 4 |
  | 0x30, 0x32 | the first two u16 of the `D_004C3500` entry |
  | 0x34 | types 1 and 2: `x30` of the hit; type 3: the hit object |

  Hit type 3 writes two entries. In the second one, 0x04 and 0x34 are swapped.
- **Copy order:** the 16-byte copies go through t7 in an inline with `(src, dst)` parameters. mwcc evaluates the last
  argument first, so `(dst, src)` gives the wrong address order. The asm needs `.set noreorder`, otherwise the
  `addiu` is folded into the `lq`/`sq` offsets.

## The PAL Director's Cut build (2026-12-26): 5448 main and 719 overlay functions

(718 shared with NTSC-U plus `gx_xmy` `func_PAL_01F26000`, which only this version has.)

`make pal` links the Director's Cut (`SLES_511.56`) from the same source as the NTSC-U version and compares every
function with the original.

- **How it works:** almost all code is the same and only sits at other addresses. `tools/link_pal.py` places the NTSC-U
  objects at their Director's Cut addresses (`config/pal-dc/shifts.txt`). Files that include `version.h` are compiled a
  second time with `VERSION_PAL`. `tools/link_overlay_pal.py` does the same for the 60 overlay files
  (`config/pal-dc/overlay_shifts.txt`).
- **Names:** symbols keep their NTSC-U names. `D_PAL_<address>` and `func_PAL_<address>` exist only in the Director's
  Cut and carry its address.
- **Options:** a `/* PAL CFLAGS: ... */` line gives a file other compiler options in the PAL build.
- **Not proven:** the data. The link starts from the original file and lays the linked code over it, so a data
  difference would only show where code points at it.

### What the Director's Cut changes in the code

All shared code is in both versions, so whatever code *Born From a Wish* needs is in both executables. None of the
differences below is tied to it.

| Area | Change |
|---|---|
| Timing | values for 60 pictures per second became values for 50 (`x60` to `x50`, 180 frames to 150) |
| Picture height | 448 lines became 512: `(y - 0x800) * 8 / 7 + 0x800` in the save menu (00234830, 00234F60, 00235D30, 00236880), the logo (001F03C0), font boxes (001C3310, 001C3540) and pictures (001B8070) |
| Video mode | PAL mode and display registers (00196140) |
| Disc check | 001C86F0 looks for serial 51156 instead of 20228 |
| Options menu | 001F2770 offers languages 1 to 5; Japanese (0) only if the hidden flag `D_011C18AD` is set. 001F2170 sets it when certain buttons are held while the options start. Changing the language reloads the text |
| Button symbols | 001EE2F0 swaps two button-symbol sequences in messages 0x33 to 0x35 |
| Save menu | the date goes through 00243EB0, which orders it by language (00235EA0) |
| Movies | 0027FCB0 drops every sixth picture and has no 8-line offset (also 0027FA00); subtitles scroll faster (00280330, 0026EBD0) |
| Soft reset | 001A6770 also accepts another button combination, held for 75 frames |
| Fades | 001F0D00 takes one more argument |
| Title | 001CB0F0 loads another title file and prints one more debug line |

Changes in the overlays:

| Overlay | Change |
|---|---|
| `gx_tww` | 01F28690 sets bit 0x20000 of `0x011377FC` when it starts. 01F2AD00 picks its three values (for 0017C350, 0017C360 and `0x002D6B38`) from a small state (`D_01F2E9D0`) that changes at 960 and 1440 instead of from the position alone at 968 and 1463 |
| `gx_xmy` | a new function at 01F26000 calls 001F0D00(1, 0) (fade) and 00198A60(0x4A38, 1.0, 0); one entry of the data points at it |
| `gz_emr`, `gz_erc`, `gz_esu` | the last function has one range up to 2048 instead of four ranges with gaps (30-430, 432-1084, 1133-1645, 1707-2048) |

`gx_tww` sets `D_01F2E9C8` and `D_01F2E9D0` in the NTSC-U version too, but nothing in its overlay reads them.

### Lessons

- **Padding:** when a function grows, the NTSC-U padding after it can land on its last instructions and look like one
  wrong branch or `jr`. The overlay link now lets code win over padding and reports two objects on the same bytes.
- **Numbers that look like addresses:** the overlay link moves every hexadecimal number between 0x100000 and the end of
  the overlay area. Exceptions such as button masks are in `NOT_ADDRESS`; a wrong guess shows up as a difference.

## The 2001 releases, first comparison (2026-12-27)

The user's discs of the original USA (`SLUS_202.28`, VER 1.20) and European (`SLES_503.82`, VER 1.10) releases are
confirmed (`config/versions.yaml`). `tools/compare_versions.py` searches every NTSC-U v2.01 function of the main program
in the other executables, with addresses masked. These are estimates, not matches:

| Main program, 5,448 functions of v2.01 | USA 1.20 | Europe 1.10 |
| --- | --- | --- |
| same code | 4,447 (81.6%), 58.1% of bytes | 4,494 (82.5%), 60.1% of bytes |
| same instructions, other constants or registers | 153 | 164 |
| at least 90% alike | 583 (29.3% of bytes) | 558 (28.7% of bytes) |
| 60 to 90% alike | 174 | 155 |
| no counterpart found | 91 | 77 |

- Up to about 830 of the identical functions (short ones can be chance hits) are out of order compared with v2.01, so the 2001 programs link some files in
  another order. The Director's Cut method (one list of address shifts) needs an order list on top.
- Both 2001 discs have 54 overlays instead of 60. Missing: `GX/XAP`, `XHV`, `XMB`, `XMX`, `XMY`, `XTW`. The other 54 have
  the same names; 43 (USA) and 40 (Europe) have the same size. Their code is not compared per function yet.
- **Born From a Wish:** six overlays that only the later versions have fit the added scenario, and are the best lead so
  far. What they do is not checked, so this is not proof.

## Europe 2001 build (2026-12-27)

`make pal-2001` links the main program of Europe 2001 (`SLES_503.82`) from the shared source and compares it function by
function. First result: 4,708 functions, of 5,336 (17 entries of the first function list were not functions).

How it is built:

- `config/pal-2001/functions.txt` lists its functions with their v2.01 counterparts; 32 have none. They were paired by
  unique code, then by following calls and addresses, then by order between paired neighbours.
- `config/pal-2001/shifts.txt` maps addresses as for the Director's Cut. The Sony library lies between the game's files
  here (0x1E5AC0 to 0x212C98) and at the end in v2.01; its variables moved with it.
- `VERSION_2001` marks what both 2001 releases are expected to share (checked against Europe only so far); Europe 2001 is
  built with `VERSION_PAL` as well. `V2001(now, then)` picks a value.

What differs from v2.01:

- **Compiler settings.** The 2001 code has the hazard `nop`s after `mfc1`, `mtc1` and `sqrt.s` that our compiler emits, so
  `--orig-mfc1` is ignored for it and the inline helpers use `ASM_NOREORDER` (empty in 2001). Files with
  `#pragma peephole off` in v2.01 match with the optimiser on.
- **Numbers that shifted.** Many identifiers are lower by a fixed amount (for example 0x2A was 0x24, 0x25 was 0x23, 0x19 was
  0x18), as entries were inserted before them. The large block behind `D_011F3300` is 0xB9A0 bytes smaller in front of
  the fields used most (0x2B37A was 0x1F9DA).

Left after that first result: 275 C functions, 150 `asm` blocks and 98 ee-gcc (library) functions with other code, 24 helper functions in shared files, 52 that
are built and differ, and those without a counterpart. The 54 overlays are not built for this version yet.
`tools/version_consts.py` finds changed constants by itself; `--show 1 8` lists the near misses, which need an edit by hand
(added or removed checks, renumbered `case` labels).

## USA 2001 build (2026-12-27)

The disc: `SLUS_202.28`, `VER = 1.20`, program dated 2001-08-14. The image has the SHA-1 its dump log gives. It is the original
release; the v2.01 disc with the same serial is the later one with *Born From a Wish*. `make ntsc-u-2001` builds it like
Europe 2001, with `VERSION_2001` only: 4,654 of 5,325 main functions match (87.3%, 67.3% of the code bytes), 4,201 of them in C.
Europe 2001 stands at 4,744 of 5,336.

- **USA 1.20 is the older code.** Where the two 2001 releases differ, Europe mostly has the code of v2.01: an extra argument of
  `___fsCmdRead`, a range check in `enMKNAnimeReset`, `D_011367E2` as a short (a byte in USA 1.20), `Check_RevChara`
  limits 0x12F and 0x82C (0x12E and 0x82A). `V2001S(now, eu, us)` in `include/version.h` is for such values.
- **Tied to *Born From a Wish*.** `D_0123626C`, which later code compares with 1 to tell the scenarios apart, is not read in the
  2001 versions of `shGetJamesKickStartPos` and `shGetJamesTrampStartPos`, and `func_00237CB0`, which copies saved values back, lacks the line that restores it.
  Kinds 28 to 30 of `func_00123030` (weapon attacks) do not exist in 2001. That the flag means the scenario is an inference
  from its use, not a name from the game.
- **`case` labels are read from the original jump tables**, as the code bytes of a `switch` only show how many entries it has.
- **Save card work area:** file entries were 20 bytes (28 in v2.01), a port's list 0x7404 bytes (0xA26C), starting at 0x9D04 (0xCB6C).

### Second round (2026-12-27)

Europe 2001: 4,828 of 5,336 main functions (90.4%, 72.5% of the code bytes), 4,360 in C. USA 2001: 4,754 of 5,325 (89.2%,
69.7%), 4,294 in C.

- **`tools/version_search.py`** starts from the v2.01 source and removes a statement, block, condition, `case` label or nop at a
  time, or changes a constant, as the 2001 code is older. It keeps an edit only if the function becomes identical. The link
  step then checks the names: an edit can give the right instructions with the wrong variable (`D_011377FC` for `D_011377EC`).
- **`tools/check_tables.py`** compares the `case` labels of every `switch` with the original jump table, in all four versions, and
  is part of `make tracker`. The builds take jump tables from the original files, so a wrong label was not visible before.
  It found three in v2.01 (`func_0011A100`, `func_0011AC10`, `func_001D79C0`) and one in the Director's Cut (`func_001EBEA0`,
  where languages 0 and 1 share a case); all four are fixed. The code bytes were and are identical.
- **More tied to *Born From a Wish*:** several 2001 functions lack the check for character `0x10E` (`func_00115DF0`,
  `func_0011C3D0`, `func_002038D0`), and `ItemDataInit` and `func_0021F040` lack the branch for `D_0123626C == 1`.
- Addresses of functions now come from `functions.txt` one by one; `shifts.txt` is used for data.

Left in Europe / USA 2001: 199 / 252 C functions, 155 / 163 `asm` blocks, 98 ee-gcc (library) functions, 24 / 25 helper functions in
shared files, 32 / 33 functions without a counterpart, and the overlays.

### Overlays of the 2001 releases (2026-12-27)

Europe 2001: 582 of 602 functions (88.0% of the code bytes), 38 of 54 overlays complete. USA 2001:
579 of 602 (87.4%), 36 of 54.

- Both discs have 54 overlays. The six `GX/X*` ones (XAP, XHV, XMB, XMX, XMY, XTW) only exist in v2.01 and the Director's Cut.
- `tools/map_overlays.py` writes `config/<version>/overlay_functions.txt` and `overlay_shifts.txt`: it aligns the code of both files
  and takes data addresses from instructions at the same place. `tools/link_overlay_pal.py <version> --all` links and compares;
  it is part of `make tracker`. `tools/overlay_search.py` is `version_search.py` for the overlays.
- Thirteen v2.01 overlay functions are not in the 2001 files: one in `gx_toi`, four each in `gy_hxw`, `gz_lak` and `gz_rzf`. One 2001
  function in `gz_rzf` has no v2.01 counterpart.
- **Renumbering in v2.01.** The first arguments of `func_1B5D30`, `func_1B5980` and `func_1B5C10` were mostly 3 lower in 2001 (80 calls), those of
  `func_287220` 3 to 13 lower (25 calls), and
  event flags from the word `0x01137868` on had numbers 21 lower, so a flag is often in the word before. v2.01 thus
  added entries in the middle of these lists. That they belong to *Born From a Wish* is likely, but not proven.
- The overlays also corrected addresses in the tables of the main programs (`shifts.txt`): strings at `0x003D07xx`-`0x003D35xx`
  and the flag words. The words `0x01137868`-`0x01137870` are listed one word lower than their real distance, because
  the flags read there moved to the word before.

### Third round (2026-12-27)

Europe 2001: 5,032 of 5,336 main functions (94.3%, 81.8% of the code bytes): 4,416 in C, 616 `asm` blocks. USA 2001: 4,969 of
5,325 (93.3%, 79.0%): 4,354 in C, 615 `asm` blocks. Most of this round's gain (148 of 204 in Europe) is `asm` blocks: matched
assembly, not C.

- **`tools/version_asm.py`** writes the differences of `asm` block functions: changed constants as `V2001(now, then)`, other instructions in
  `#ifndef VERSION_2001` blocks. It only writes a function that then equals both releases and leaves v2.01 and the Director's Cut
  unchanged. It cannot see a wrong call target (`func_0016B2B0`); the link does.
- **Library functions** (ee-gcc) could not use `version.h`, because their compile step had no include path. Fixed in the Makefile,
  `version_consts.py` and `diff_func.py`.
- **`tools/link_pal.py`** ignored version blocks when it moved the addresses in `asm` blocks, and did not move them in files split into
  single functions. Both fixed. `build/<version>/link/diffs.txt` now lists the words that differ (offset, ours, original).
- **More removed or renumbered content in 2001:** `func_00124EB0` has 25 weapon attack numbers (31 in v2.01, 25 to 30 were added at the
  end); `func_00121A40` has no cases `0x809` and `0x80A`; the item menu (`func_001DF180`) knows 75 items instead of 86 and its
  list of special items has 8 entries in Europe and 2 in the USA, against 10. `func_0017C5A0` has no check through `func_002413B0`.
- **Movie (IPU) library:** the 2001 version keeps its state in global variables, v2.01 passes a context (`func_002B65F0`, `func_002B7CE8`,
  `func_002BA088`, `func_002BA658`, `func_002BA748`). These need 2001-only variables and are best done together.
- `D_PAL_<address>` names are not moved, so a 2001-only variable can be named by its own address (`func_002B00E0`, `func_0018D9F0`).

Left in Europe / USA 2001: 158 / 207 C functions, 83 / 83 ee-gcc (library) functions, 7 / 8 `asm` blocks, 24 / 25 helper functions in
shared files, 32 / 33 functions without a counterpart, and 20 / 23 overlay functions.

### Fourth round (2026-12-27): movie library, clock, save card

Europe 2001: 5,135 of 5,344 main functions. USA 2001: 5,074 of 5,333. The numbers of functions rose because eight library
functions that the function lists had merged or missed are now separate.

- **Movie (IPU) library.** The 2001 version is an older state of the same library: what v2.01 keeps in a context (`MPEG_CTX`) are separate
  global variables. `include/mpeg_2001.h` maps every field to its variable in each release (`MPEG_P`, `MPEG_A`, `mpeg_*`). In many
  functions 2001 has no DMA lock calls (`func_002B1AE0`, `func_002B1B28`).
- **Clock library.** 2001 still has its asserts and debug prints, with source line numbers (`include/scf_2001.h`).
- **Save data.** `include/mc_2001.h` has the older layout: a save list entry is 0x14 bytes (0x1C in v2.01), a list 0x7404
  (0xA26C), and the fields behind the lists are 0xB9A0 lower. The save checksum XORs with 0x21 (0x56) and has no added constant
  (`func_0022DD10`). The American release writes the save directory names character by character.
- **Save menu pages** (`func_00235EA0`): 2001 has three pages for a save (time, second time, marks), v2.01 has five, and 7 marks instead of 5.
  The American release prints the time itself and limits it to 9999:59.
- **C instead of `asm`.** About 40 small functions of the system libraries that were `asm` blocks are now C, in all versions.
- **`"version.h"` matters:** a source is only compiled for the 2001 releases if it includes that header.

Not matching yet in the movie library: `func_002B36D0` (2 words), `func_002B3920`, `func_002B4028`, `func_002B7720`, `func_002B85C0`,
`func_002B8878`, `func_002BA330`, `func_002BA6E8`, and `func_002B69F8` in the USA (5 words: two registers swapped).

### Fifth round (2026-12-27): menus, memory card, removed content

Europe 2001: 5,290 of 5,344 main functions. USA 2001: 5,269 of 5,333.

- **`--tu-callee`** (`tools/mwcc_post.py`): mwcc knows which registers a `static` function of the same file leaves alone, and its caller
  uses them across the call. A file that holds only the caller defines the callee again as `static … callee_<name>()`; the post step drops
  that copy and turns the call into the real symbol. Used for `func_00182CC0`, `func_0022AAE0`, `func_0022D9A0`.
- **No *Born From a Wish* in 2001.** The checks of `D_0123626C`, character 0x10E (Maria), weapons 9 and 10, the map page 36, the shadow map
  cases 14 to 16 and the stages from 0x35 on are missing. The lists behind them are shorter, so later numbers moved: menu entries
  10, 11 and 17 do not exist (12 to 16 are 2 lower, 18 and up 3 lower), and several animation numbers are 6 lower.
- **Memory card:** a save has no date and no play id (0x14 bytes), the directory uses the keys of the system data, and the coder
  starts at 0. All memory-card functions match in Europe; `func_0022E800` is open in the USA.
- **The first American release has its own menus.** The options screen (`func_001F2770`, `func_001FF360`) draws the values at fixed
  places, without text widths or an offset per language, and offers two languages instead of six. The save details
  (`func_00236880`) count the file number from a table of used slots. The debug messages (`func_0028FC30`) are plain text.
- **Europe 2001:** the debug quit keys (`func_001A6770`) also react to a second button combination, and wait 50 frames instead of 75.
  The hidden Japanese option of the Director's Cut (`D_011C18AD`) does not exist yet.
- `func_00131FB0` is not a function of its own in 2001: its code is part of `func_001324B0`. `func_00131E30` had been paired with the wrong
  address in the function lists.

The near matches of this round (`func_00236880`, `func_00160150`, `func_00284970`) match since "2001 releases: the last functions" below.

## The remaining PS2 releases, first comparison (2026-12-27)

The discs of the last three releases are identified; serials, dates and hashes are in `config/versions.yaml`. All three use
the same compiler version string as the others (MW MIPS C Compiler 2.4.1.01). `tools/compare_versions.py` now takes any
version and also searches the Director's Cut and 2001 variants of every function. Estimates, not matches:

| Of the 5,448 main functions of v2.01 | Korea 1.01 | Saigo no Uta 1.50 | Japan 2001 1.50 |
| --- | --- | --- | --- |
| same as v2.01 | 5,429 (99.7%) | 5,086 (93.4%) | 4,466 (82.0%) |
| same as any version we build | 5,439 (99.8%), 99.4% of bytes | 5,377 (98.7%), 93.5% of bytes | 5,343 (98.1%), 97.1% of bytes |
| overlays on the disc | 60 | 60 | 54 |
| overlays equal to one we build, addresses aside | 59 | 32 | 51 |

Functions that exist only in one of these versions are not counted, and short functions can be found by chance.

- **Korea** is v2.01 with very few changes, so it comes first.
- **Saigo no Uta** (2002-02-26) has all 60 overlays, including the six that only the later versions have (see *Born From a
  Wish* above). Its differences are small but in large functions.
- **Japan 2001** (2001-08-22) lies between USA 1.20 (2001-08-14) and Europe 1.10 (2001-10-01) by date and lacks the same six overlays.

## The Korean build (2026-12-28): all code matches

`make ntsc-k` (`SLKA_250.01`, VER 1.01, macro `VERSION_KR`, `KR(ntsc, kr)` in `include/version.h`): 5,448 of 5,448 main and 659 of
659 overlay functions are byte-identical. As in the 2001 releases, only code is counted; data comes from the original file.
The overlay count is 59 lower than the 718 of v2.01 because the 0x40-byte header of each of the 60 files is not counted as a
function here, and one function is new.

The code is v2.01, but about 20 blocks of source files are linked in another order. So the address of every function is listed
(`config/ntsc-k/functions.txt`), and `shifts.txt` is for data. A few lines were corrected by hand after `map` output; running a
generator again would lose them.

| Where | What Korea does differently |
|---|---|
| `func_00143130`, `gx_tww` `func_01F28690` | sets flag 0x20000 of `D_011377FC`, like the Director's Cut |
| `func_001A6770` | the debug quit keys need two more buttons (0x40000, 0x80000), like the Director's Cut, but there is no second combination with a timer |
| `func_001F2170`, `func_001F2770`, `PlayingInfoColdInit` | Japanese is a hidden language, as in the Director's Cut |
| `func_001CC420`, `func_001CE6F0` | the menu draws one of its two lines or both, as in the Director's Cut |
| `func_00235EA0` | the date of a save comes from `func_00243EB0`, as in the Director's Cut |
| `func_00234F60` | the file number is printed as text (`SILENT HILL 2 File %02d`) instead of digits put into a message |
| `func_0022ACC0`, `func_0022CE90` | the title in the memory card icon is 6 bytes shorter |
| `func_001CB0F0` | one more debug message (`title.c:692> xu`) |
| `func_001C86F0` | expects 25,001 (0x61A9) where v2.01 expects 20,228 |
| `gx_xmy` `func_PAL_01F26000` | the extra function of the Director's Cut, here at 01F25700 |
| `func_001EA7E0`, `func_001EAB40` | same code with other registers, as in Europe 2001 |

**Registers.** In `func_0017FC50`, `func_00192870`, `func_001A7E70`, `func_001CEC40`, `func_001D2360`, `func_001FD5F0` and `func_00234F60`, Korea has the
registers of a file without an earlier user of a double helper: `/* KR CFLAGS: ... */` leaves out `--tu-context`.
`func_00234F60` also showed that the message number of a save line is a variable of its own; that source matches every version.

## The Japan 2001 build (2026-12-28): in progress

`make ntsc-j-2001` (`SLPM_650.51`, VER 1.50; macros `VERSION_2001` and `VERSION_JP`): 5,276 of 5,337 main and 580 of 602
overlay functions match. By date it lies between USA 1.20 and Europe 1.10, and so does its code: it is USA 2001 with 45
functions that already have the code of Europe 2001, and a few of its own.

**Addresses.** The function list and the data shifts were worked out from USA 2001: both programs have the same order, with only 53
shifts between them. Variables that only the 2001 releases have are written in the source with their USA 2001 address
(`D_PAL_<address>`); for Japan `tools/link_pal.py` moves them with `config/ntsc-j-2001/usa_shifts.txt`.

**Code shared with another version.** `JP(other, jp)` and `V2001J(now, eu, us, jp)` pick single values. A file that has Europe's
code as a whole starts with `#include "jp_as_eu.h"`, one that has the code of v2.01 with `#include "jp_as_now.h"`. These functions
are in Japan but not in USA 2001: 00144CB0, 001988E0, 001A6410, 001C5FB0, 001C6FF0, 0025DA40.

| Where | What Japan 2001 does differently |
|---|---|
| `func_001EBEA0` | the language starts as 0 (Japanese) instead of 1 (English) |
| `func_001C86F0` | expects 65,051 (the disc's serial number) where USA expects 20,228 |
| `func_00234F60` | the file number uses other digit characters (from 0x172) and message 0x4D |
| `func_0022CE90` | the title in the memory card icon is 10 bytes shorter than in USA 2001 |
| `func_001C3840` | does not count up `D_011699F2` and call `func_001BE150` |
| `func_00290120` | also looks at bits 0 and 1 of `D_011377B4` |
| `func_00279C90` | has the debug branch on bit 15 of `D_003FF780->unk4`, like the later versions |
| `func_002013C0` | calls `func_001F5880` instead of `func_001F5930` |
| `func_00144CB0` | checks the room but does not use the result |
| `func_00228730`, `func_002295C0` | of two saves with the same date, the later one in the list wins, as in v2.01 |
| `func_001ECCE0`, `func_001EE2F0`, `func_0028A660`, `func_001250C0`, `gx_ast` `func_01F25C90`, `gz_ryb` `func_01F25950` | single calls, constants or flags |

**Found on the way, for the other 2001 releases**
- The register a compiler picks can depend on the *name* of a variable: with an address as the name, `func_002B69F8` has two registers
  swapped; with a descriptive name (`mpeg_x818_PAL_<address>`) it matches in USA and Japan. Renaming at random did not help the other
  open library functions.
- `func_00126B50` in USA and Japan: `break` out of the switch to one `return` at the end, not an inline helper.
- `func_001A7E70` and `func_0017FC50` in Europe have the registers of a file without an earlier user of a double helper, as in Korea:
  `/* E01 CFLAGS: ... */` sets the flags for Europe 2001 only.
- A generated comment such as `/* lw %lo(D_...) */` on a plain `0(reg)` offset makes the linker move the offset. Those comments are gone
  from the five files where Japan showed it.

**Still open** (all but `func_00160150` are also open in USA 2001, and most in Europe): the same list as in "Fifth round".

## The Saigo no Uta build (2026-12-28): one function left

`make ntsc-j-saigo` (`SLPM_650.98`, VER 1.50; macro `VERSION_SAIGO`): 5,443 of 5,444 main and 658 of 658 overlay functions match.

It has the content of v2.01 and the file order of the Korean release (the address table was worked out from Korea's), but it was built with
the settings of the 2001 releases: the assembler's own hazard nops are there, and the small copy helpers fold their addresses
(`lq 0x20(s)` instead of an address in a register). That alone explains most of the 370 functions marked as changed from v2.01.

- `V2001A(now, then)`: 2001 and Saigo no Uta agree (settings). `V2001N(now, then)`: Saigo no Uta has the value of v2.01 in a file that is
  otherwise the 2001 one. `SAIGO(other, saigo)`: its own value. `JPS(other, jp)`: both Japanese releases.
- A file that is the 2001 one as a whole starts with `#include "saigo_as_2001.h"` (173 files) or `"saigo_as_e01.h"` (10, Europe).
- `tools/version_asm.py --saigo` writes the differing instructions of `asm` functions. In overlays, do not let it replace a line that holds
  half of an address: `link_overlay_pal.py` moves those by the pair of lines, and a block between them breaks the Director's Cut.

| Where | What Saigo no Uta does differently from v2.01 |
|---|---|
| `func_001C86F0` | expects 65,098 (the disc's serial number) |
| `func_001F6010`, `func_002013C0` | `func_001F5880` and `func_001F5930` (two sets of button assignments) have changed places |
| `func_00234F60` | the file number uses other digit characters and message 0x4D, as in Japan 2001 |
| `func_0022CE90` | the title in the memory card icon is as long as in Korea |
| `func_00236880` | the message about a save says whether the file is free, as in USA and Japan 2001 |
| `func_001C3840`, `func_00290120`, `func_001EE2F0` | as in Japan 2001 |
| `func_002804F0` | calls `func_002A8140` directly; `func_001C8C60` does not exist yet, nor do `func_00153F50` and `func_00155680` |
| `func_0014AE60`, `func_0015AC60`, `func_00166F30` | the same calls with their float constants loaded in another order |

**Left:** `func_001C4470` (font drawing), which is also open in the three 2001 releases: two values are in registers there that our build
keeps on the stack.

**What it solved for the 2001 releases**
- `func_00260040`: a copy helper that takes the object, without `#pragma peephole off`.
- `func_0014E150`: the position argument written as an offset from the object, not as a member.
- `func_0025B3D0`: hazard nops. `gz_lrw` `func_01F25940`: a branch offset.
- In all, 3 main and 2 overlay functions more in each of them: Europe 5,295 of 5,344 and 584 of 602, USA 5,274 of 5,333 and 582 of 602,
  Japan 5,279 of 5,337 and 582 of 602.
- Still open there although Saigo no Uta matches: `gx_twe` `func_01F26D80` (3 words), `gx_tww` `func_01F28D00`, `gy_hbb` `func_01F25B50`,
  and `func_00236880` in USA and Japan (18 words; 9 with the cast below, not applied).
- A cast that changes nothing, like `(s32)k` on an `s32`, can change the registers mwcc picks (`func_00236880`).

## 2001 releases, next round (2026-12-28)

Main functions now: Europe 5,302 of 5,344 (+7), USA 5,289 of 5,333 (+15), Japan 5,294 of 5,337 (+15). Overlays unchanged.

What the 2001 USA and Japanese releases do differently (Europe is already like v2.01 in all of these):

| Where | 2001 USA and Japan |
|---|---|
| `func_001F6010` (options screen) | 14 rows in the right column, 27 apart; the options at 0x4C and 0x50 are entries 8 and 9 of the left column |
| `func_00117600`, `func_0011DB30` | each character has its own copy of the action function that v2.01 shares (`func_00202960`); 117600 leaves out actions 6, 7, 10, 11, 15, 16 and 18 to 20 |
| `func_00117620`, `func_0011DE60` | the same for `func_002034B0`: two identical copies |
| `func_0020B9F0` (`mar_sub_onestep`) | does not clear `D_011C1C8E` |
| `func_0022E800` | reads the clock itself instead of through `func_0022E7B0` |

How the others were found:
- `func_0023CE54` and `func_0023DB4C` had wrong addresses in `functions.txt` (only their last 0x30 bytes); the code is that of v2.01.
- `func_001092D0` exists in two files. The link takes the copy in `func_001098C0.c`, so a version difference has to go there too.
- `config/<version>/tables.txt`: address of a switch table for a function that has none in v2.01 (read by `tools/link_pal.py`).
- `func_00112E60`: the position written as an offset from the object, as in `func_0014E150`. `func_00235EA0`: the limit as a signed `q` against
  `599999u`. `func_002594E0`: a divisor in a variable, and the array offset kept in one. `func_002A5590`: a store inside the retry loop
  (GCC gives variables used in a loop the first registers). `func_002A9540`: the pointer set after the call.

Close but open: in the movie library `func_002B36D0` (2 words) and `func_002BA6E8` (7 words).

## 2001 releases: all overlays match (2026-12-28)

602 of 602 overlay functions in all 54 overlays, in Europe, USA and Japan 2001 (before: 584, 582 and 582).

Most differences were event flags that sit in another bit in 2001, and sound, message and room numbers that are a few lower
(v2.01 added entries in front of them). Differences in behaviour:

| Overlay function | 2001 |
|---|---|
| `gx_awx` 01F27130 | hides and shows object 0x57 without the extra steps v2.01 has |
| `gx_tww` 01F28D00 | seven of the thirteen map cells with their own objects; the other six are missing |
| `gx_tww` 01F2AAB0 | USA and Japan: the camera number only counts up, without v2.01's limits |
| `gy_hbb` 01F25B50 | USA and Japan: flag 8 of `D_1144FB8` is not cleared at the start, and the scene does not wait for `func_2793D0`. Europe clears the flag, but before the player is stopped |
| `gy_psn` 01F25A30 | USA and Japan: also sets bit 29 of `D_11377B0` |
| `gz_esu` 01F25500 | USA and Japan: a cue at 1974.0 instead of 1976.0 |
| `gz_ryf` 01F284C0 | the same list of flags in other positions |

Notes:
- `gz_rzf` 01F26D60 was listed as "only in this version": it is v2.01's function, but first in the file instead of last.
- An `asm { nop }` in a C function makes mwcc load plain addresses (`*(s32 *)0x01137720`) differently. With named externs the code stays the same.
- The older compiler of 2001 and of Saigo no Uta leaves the same `nop`s in assembly functions, so those blocks use `V2001A`.

## 2001 releases: the functions v2.01 does not have (2026-12-28)

Main functions now: Europe 5,321 of 5,341, USA 5,309 of 5,330, Japan 5,313 of 5,335. No function is listed as "only in this
version" without source any more. What they were:

- Three entries (two in Japan) were no functions of their own: the second half of `func_002AB970`, the second half of `func_0025CF90`, and the
  pixel loop after `func_002B5358`, which v2.01 also has. They are gone from `functions.txt`, so the totals are lower.
- newlib code that v2.01 no longer links: `abort`, `__assert`, `fiprintf`, the signal functions (`raise`, `signal`, `__sigtramp`,
  `_init_signal` and their `_r` versions), `_kill_r`, `_getpid_r`, and `vfiprintf` with its two helpers (the source of
  `func_0029D358` without `FLOATING_POINT`).
- `func_2001_001F4098` (clears bit 8 of a word and returns it), `func_2001_00200DF0` (calls `func_002B1BC0` for 128 to 255) and,
  in USA 2001 only, `func_2001_00126C10` (calls `func_00126EA0`).

The sources are in `src/main_2001`, named after the address in USA 2001. `config/<version>/extra.txt` gives the address in each
release and the address of the constants, which `tools/link_pal.py` compares as well (strings, tables and the switch table).

Tried without success, so nobody repeats it: `func_002BA6E8` (every order of the five stores, with and without named
values), `func_002B85C0` (pointers and values in variables, 900 forms). `func_002B8878` goes from 27 to 13 differing words
if `n` is computed after the first call; not applied, since it is not a match.

## 2001 releases: the last functions (2026-12-28)

**All three match completely since 2026-12-29:** Europe 5,341 of 5,341, USA 5,330 of 5,330, Japan 5,335 of 5,335 main functions, and
602 of 602 overlay functions each.
**Saigo no Uta matches completely:** 5,444 of 5,444 main and 658 of 658 overlay functions.

Differences in behaviour found on the way:

| Function | 2001 |
|---|---|
| `func_001D4C80` (map position of the player) | the rooms from 191 on, which belong to *Born From a Wish*, do not exist; rooms 0 and 90 to 101 use the case of room 14. USA 1.20 also stops at room 185 and has no scale of its own for room 153 |
| `func_0016D020` (`en_tyu`) | gives up at once: no pushing back and no sixth try |
| `func_00131E30` (sound) | every sound without a known kind goes to the last case |
| `func_002ACA28` (library) | copies the data without checking the result first |
| `func_001686F0` | always the same four values for the first call; no check of `D_0058B2DC` |

What solved them:

- `func_001C4470` (also the last one of Saigo no Uta): the older releases have no `.set noreorder` / `.set reorder` around the two packing
  instructions. The missing 16-bit masks in the original showed it. The size variables are declared before the position.
- `func_002B3920`: look at which values share a register. In 2001 one variable is both the parity of the picture and the field flag.
- `func_002B8878`: the option `-fno-strict-aliasing`. It gives the same code in every other version, so it is set for all.
- `func_002B7720`, `func_002B4028`: `?:` with its own variable; the four stores at the end in the order of the original.
- `func_00241B20`: `--tu-context` is needed in the Director's Cut and in Japan 2001, not in Europe and USA 2001.
- `func_001E0B30`, `func_00160150`, `func_001686F0`, `func_00284970` and `func_001DF6A0` (Europe) use **filler functions**: unused inline functions
  in front that emit no code but set the order in which mwcc loads float constants. They are marked in the files, were found by random search
  (simulated annealing with 14 chains finds most of them in minutes) and say nothing about the original source.
- `tools/link_pal.py`: the functions of the code island after the main code are compared without the data behind them (`func_003B1078`).

The last four (2026-12-29). Three of them had resisted thousands of orderings and spellings because a **type** was wrong, not the order:

- `func_002BA330`: `func_002B7690` returns nothing. Declared as returning an int, the unused result keeps a register busy.
- `func_002BA6E8`: the addresses of the first IPU buffer are pointers. The scheduler may only move stores of different types past each other
  (strict aliasing), so pointer or number decides the order of the stores. The second pair is still written as numbers; with pointers
  for all four the order is wrong, so the original declaration is not fully understood.
- `func_002B36D0`: the picture address in the same buffer (`pic`) is a pointer.
- `func_001DF6A0` in USA and Japan: filler functions, like in the other versions, found with the prefix search described in
  docs/handmatch-plan.md. They say nothing about the original source.

Correction: an earlier note said that all ee-gcc builds had been tried on these. That was wrong. `tools/eegcc.py` did not pass the include paths for
`--cc295`, `--cc274`, `--cc107`, `--cc114` and `--cc136`, so those runs failed to compile. Fixed; run properly, those builds do not match either.

## Inline vector code to C (2026-12-29)

The game's vector functions are C with small inline VU0 helpers, not hand-written assembly. `include/sh_vu_inline.h` has those helpers (our names).

- Helpers take plain parameters and copy them to `register` locals. With `register` parameters mwcc evaluates the arguments in another order.
- The 2001 releases and Saigo no Uta assembled the helpers in reorder mode (`ASM_NOREORDER` is empty there), which gives their extra hazard `nop`s and
  folded addresses. With that macro most functions match in every version without version code.
- Argument order depends on the prototype: the place of the `f32` parameters among the pointers, `f32 *` against `void *`, or no prototype at all.
- 2001 often loads a float constant before the other arguments: `{ f32 r = 100.0f; f(x, y, r); }`.
- `slti at` means the source has `<=` or `>`; `slti v0` means `<` or `>=`.
- A stray `nop` at the end of a block is `asm { nop }`, as in earlier notes. In the enemy state functions it follows `x2 = ...; x3 = ...`.
- A one-case `switch (dp->x3) { case 0: ... }` gives `beq` + `b` where an `if` gives one `bne`.
- A vector local whose stack slot is 0x40 bytes is a matrix.
- `func_001B5590` has two groups of cases without a `break` in the original.

Later findings on the same work:

- Clamp macros read memory again: `x = (x < p->x0) ? p->x0 : ((x > q->x0) ? q->x0 : x)`, without temporaries.
- `cvt.w.s` comes from an inline helper (`fpToInt`); a plain `(int)` cast calls a library function.
- A local vector filled from constant data is a struct assignment (`vuInit`); a loop of eight 8-byte steps is a struct
  assignment of a matrix with 4-byte alignment (`mtxCopy`).
- The type of a parameter decides which argument is set up first: an argument that needs no conversion and one that does
  are ordered differently. Mixed `float *` / `void *` prototypes solved several functions (`f(float *, void *, float *)`).
- A loop limit held in a register is a variable (`n = 24; for (i = 0; i < n; i++)`), declared after the counter.
- `.set noreorder` inside a helper makes the compiler forget which registers hold the same value. Helpers whose code uses the
  incoming argument register afterwards (`vuDistSq`) must not have it; the maximum and minimum helpers write into their first
  argument (`max.s a, a, b`) and have none either.
- `__fixunssfsi` (`func_002C1CF0`) is a `(unsigned int)` cast.
- Scalar helpers that load through a pointer (`vuLength`, `vuDistXZ`) do need `.set noreorder`: without it the compiler folds
  the address into the loads.
- `if (f(x) != 0) { }` with an inline `f` leaves the test and an empty branch at the end of a function (`enARMAnimeExec`).
- The quick per-function check ignores addresses, so two stores in the wrong order to neighbouring globals pass it. Only the
  full link proves a function.
- `do { a; b; } while (0)` leaves a `nop` after the block. The 2001 enemy code sets its state this way in places where the
  later versions do not.
- `if (x != 0)` with a float `x` loads `x` before the zero; `x != 0.0f` loads the zero first.
- `beq` over an empty branch in float code is a nested `? :` (`MIN`, `CLAMP`), not an `if`.
- `u8 v; if (c) v = 1; else v = 2; f(v & 0xFF);` gives the 64-bit constants (`daddiu`) before `andi`.
- An argument written as a real array member (`arg0->xC0`) is set up in order. The same address written as a cast plus an
  offset is computed before the other arguments.
- `lw`, `nop`, `mtc1`, `cvt.s.w` is an inline `asm` conversion; a plain `(f32)` cast of a field uses `lwc1`.
- Tables that m2c types as `s32` but loads with `lwc1` hold floats: an extra `cvt.s.w` in the diff shows it.
- Prototypes with mixed pointer types (`f(float *, void *, float *)`) change the order of the argument registers, because
  an argument that needs a conversion is computed separately. Trying every mix solved 001134B0 and 00121CD0.
- Copies of 16 or 32 bytes that load everything first are struct assignments; 0xB0 bytes become a loop.
- `lb` at `sp + index + 0x80` is a small local table (`s8 v[12]`) filled by struct assignment from a constant.
- `vuCopyMatrix` folds addresses into its offsets; `vuCopyMatrixTo` (source first, `noreorder`) keeps them as `addiu`.
- `enSetPath` (001486C0) counts 60 ticks per second in NTSC and 50 in PAL.
- The 2001 versions have two foot points and nine weapon points in the tables of 001134B0 and 00121CD0; the later
  versions have four and eleven.
- A float variable that is also passed as a first float argument (`f(d = p->x24, ...)`) lives in f12 everywhere, also where
  it holds a distance. That explains `vuDistXZ` results in f12 (00159790, 00165CF0).
- A source whose code differs per version only through a shared header still needs `#include "version.h"`: the version
  builds use it to decide what to compile again. Without it the function is reported as "not linked".
- Values computed before a complicated first argument (`&table[count]`) were in local variables of the loop body.
- A register written by name inside an inline `asm` (`lq a2, 0(s)`) moves an argument that lives there to another register.
  A stray `paddub a3,a2` at the start of a function points to this (001AE530).
- Tests whose result is not used still compile to branches: `(n >= 0) && (n < 16);` as a statement, and
  `d = (d > PI) ? d : ((d < -PI) ? d : d);`. The original probably had range checks there that were turned off (0020C870).
- Table index casts such as `(p - table) + 10` passed to a `long long` parameter show as `dsll32`/`dsra32`. The parameter
  list of the called function decides this, also for a call where the pair comes before the other arguments (00147AB0).
- The load order of several float constants in one call (`enSetNewSize`, `vcCamMatNoise`) depends on what comes before the
  call in the function and on whether a constant is written as a number or as an expression. Solve it from the top down.
- `(u32)f` compiles to a call of 002C1CF0, `(s32)f` to 002C1C60, compiler helpers. `fpToInt()` gives `trunc.w.s` instead.
  0013FB10, 0013F920, 00154820, 00219FA0, 001EA7E0 and 001EAB40 keep `a0`/`a1` free around such calls: the file needs an earlier user of a
  64-bit helper, so `--tu-context` (docs/handmatch-plan.md) is the answer. Korea and Europe 2001 do without it in 001EA7E0, Korea in 001EAB40.
- `MariaDamageMotionNo` (0020C870): the 2001 versions have a table of 24 entries instead of 30, and other limits (0x23/0x24
  instead of 0x29/0x2A).
- `enTYUCheckWall` (0016CD40): the 2001 versions check the second line from a different buffer and do not compare distances.

### Third batch (2026-12-30)

- Pictures: `include/sh_picture.h` has the 0x44 bytes `PictureDraw` takes. Each `flags |= n` on the `short` field loads and stores again.
- An argument that is loaded before the ones in front of it (`a1` before `a0`, `f14` before `f12`) goes through an inline helper that copies its
  parameters to locals in that order (`applyMatrix`, `setSize`), or through block locals. The order of the locals is the load order. The helpers are ours.
- One variable used for two purposes decides `f0`/`f1` and `f21`/`f22` swaps: merging two of the draft's temporaries solved 0015C7F0 and 001A2F00.
- `shGetEnemy{ARM,MKN,RED,EDB}AttackPos` are one function with other bone numbers. The attack numbers are 6 lower in the 2001 versions.
- `struct` assignment of 0x40 bytes with 16-byte alignment gives four `lq` then four `sq` (00103E90); a larger one gives a loop (00293B40).
- An inline `asm` that follows a load may need its own `.set noreorder`/`reorder` or not: v2.01 has a hazard `nop` in 0025FAD0, 001A3880 and 001A4420.
- `func_001D4630` tests fewer maps in USA 2001. `func_001D33A0` case 1 runs on into the default case in the original.
- A quick test for what is left: an `asm` function with useful instructions in its branch delay slots was probably written by hand (fog
  particles, `fontPut`, the pixel loops at 0023C758 to 0023DB4C) and stays `asm`. With only `nop` there it is probably compiler output.
- Near-matches: 0026F970 (`enSetInsect`) matches everywhere except USA 2001 (order of two zero arguments); 00101440 differs in three registers.

### Fourth batch (2026-12-30)

29 functions, among them `func_00134D00`, `func_0013B710`, `func_00137830`, `func_0015F320` and `func_001BAF70`.

- The order of the `register` declarations in an inline vector helper, apart from the order of the assignments, decides which registers it gets.
- The order of the local variables decides many small register differences; try it before changing the code.
- `x > 0xFFFF` gives `lui at; slt at`; `x >= 0x10000` does not.
- A last argument that is computed first (`f(p, v, p->x20->x20)`) needs a local of its own.
- A constant 1 already in `a1` after a `switch` compare chain means that the called function takes a second argument 1.
- GS packet writes load the value first, then the write pointer, advance the pointer, then store.
- The European aspect ratio constant is `1.5238096f`, against `1.3333334f` elsewhere.
- `func_0015F320` (Pyramid Head) turns away from a hugging player nearer than 1000 units in every version except USA 2001.
- Inline wrappers of ours must not be named `func_XXXXXXXX_0`: the tracker reads that as a missing function.

### Fifth batch (2026-12-30): overlay functions and small helpers

- All overlay functions that contain code are C now (16 functions, among them the large puzzle room `func_01F25940` of `gz_lrw`). They were
  compiled with `-O2,p`. The 60 overlay blocks left as `asm` are a single `nop` each, so there is nothing to write as C.
- `include/sh_picture.h` describes the structure these functions fill for `func_1B8070`; most are screens with rotated or scaled pictures.
- 11 of the 16 `SpecularRGBA_Calculator` copies share `vuSpecularAdd` in `include/sh_vu_inline.h`, thin C around the original vector code. The other
  five (water 00, 11, 13, 14 and 00255910) stay `asm`: as C they match themselves, but the `Object_Draw` after them then loads three float
  constants in another order. Compare whole files, not only the changed function, when a file holds several.
- `mtc1` followed directly by `cvt.s.w` on the same register is an inline helper in the original, not a plain conversion (that has a `nop`).
- `a > b` compiles to a negated `c.le.s`, `b < a` to `c.lt.s`: the way round matters.
- The load order of float constants in a call follows locals set before it. Saigo no Uta and the 2001 versions sometimes have another order.
- `func_01F26580` of `gy_hxw` has a `nop` after four loads. An `asm { nop }` reproduces it; the original source for that is not known.

### Collision checks

`include/sh_collision.h` describes the data of the line checks (names from the symbol list, field meanings read from the code):

- `ClPlane` (0x50 bytes): byte 0 is zero at the end of a list, byte 1 selects three or four corners, `x8` is a kind of surface
  (`0xC` is skipped by the sword check; `9`, `0xB` and `0xC` by the eye check; the "no thru" check skips none), then four corners.
- `ClHit` (0x40): what was hit (0 nothing, 1 plane, 2 column, 3 character), the point, the plane equation, the plane.
- `ClBlock`: a piece of the map with lists of plane numbers for 16 cells of 5000 x 5000 units, ended by -1.
- Moving walls and floors: two tables (`D_004C59B0` with 32 lists, `D_004C5920` with 16), one of the two sets is in use.
- Characters: `D_004C68C0`, two sets of 32 entries of 0xE0 bytes.


### Camera, enemy and shadow functions (2027-01-01)

- mwcc substitutes a temporary that is assigned once into its use. A variable that the function reuses stays separate, so a stray `mov.s` or an
  argument computed out of order points to one variable used several times (`dx`, `dz`, a squared length and its root), not to other compiler flags.
- A nested loop keeps both jumps to its tests when the inner pointer is its own variable: `while ((area = *list++) != 0) { for (road = area; ...`.
- `x = c ? a : (d ? b : x)` leaves a jump at the end that `if`/`else if` does not have.
- `slti at` with `beq` in a range test is `<= 0x80A`, not `< 0x80B`.
- `vcMakeFarWatchTgtPos` (1A06D0) is a near-match: five words differ (registers of a squared distance).
- `enEfctDrawSpray` (154B80) packs its colour in an inline helper and stores the result in the same variable before each packet. The 2001 versions
  and Saigo no Uta need that form, the later ones accept it too.
- Near-matches in the same file, both still `asm`: `func_001551B0` (registers differ in 6 places in v2.01 and 8 in USA 2001) and
  `enEfctDrawInsect` (153FC0, 8 words in v2.01 and 78 in USA 2001). The instructions are the same, the register choice is not.
- `func_00100B20` blends the parts of a character towards an animation frame: a rotation matrix from axis and angle, a mixed position, then the
  parent's matrix. Only the newer versions have extra corrections for state 4 and for `func_00279C70() == 9`.
- `vbSetRefView` (19C530) builds the camera matrix from eye point, target and roll; the matrix of an object can be taken off as a third step.
- An argument such as `&p->x40` is computed after plain register arguments when the prototype gives its exact pointer type, and before them with `void *`.
- `if (!(n > 0))` stored in a variable keeps the `sltu`/`xori` pair.
- `func_0019B0A0` fades the seven music tracks of a room in and out. Its unused test `in == 0 || (in != 0 && out != 0)` is an assertion that does
  nothing: `c ? (void)0 : (void)0` still compiles the condition, an empty `if` does not.
- `D_004C68C0` is `Hit[2][32]`, 0xE0 bytes per character: two columns (0x30 each), the character, positions and movement, the direction (`xB0`),
  two flags whether a column has a radius, and the function called on a hit. `D_004CA0C0` counts the entries, `D_004CA0C8` is the set in use.
- `D_003FF818` to `D_003FF830` (strength, position and direction of the chest light) belong to one struct: the compiler reloads the strength after
  each store. Saigo no Uta passes the same limits to `close_to_angle_target` but loads them in another order.
- `enTYUCheckNearWall` (16C7F0) tests the lines through the enemy along and across its path, 500 units each way, and puts the enemy 50 units in front
  of the nearest wall, lying against it.
- `efCartridgeDrawCart` (2095D0) draws a cartridge as an eight-sided tube, coloured step by step, and a second time mirrored at a plane when asked.
  Kind 9 (radius 1.5) and the brighter ambient light are only in the newer versions; they limit the ambient red to 0.5..1.0 and drop the result.
- `clCollectCharaALL` (135920) moves each character by its wanted movement, limits the step to the character's radius (`x20[3]`), pushes it out of the
  map and then out of the other characters, and repeats that at most three times. The table `D_002D2BC0` says how much of a push the other one takes,
  by the difference of the weights.
- `clMakeWallHitCollectVector` (136D00) drops wall hits the character moves away from (within 75 or 89 degrees), walls in the same direction as a
  better hit, and pairs of opposite walls (more than 120 degrees apart) for `x170` 1 or 2, then adds up the rest.
- `func_001AA600` renews all shadow lights of a frame: lights on characters (`D_011367FC`, 16 entries) and on the map (`D_0113683C`, 4 entries), one
  part per kind of light. The length passed to `sh2shd_renew_char_man_for_spot` is never set. The 2001 releases have no exception for stage 0x10 and
  test the character ids 0x800 to 0x808 instead of 0x80A.

## DdsPlay and six vector functions as C (2027-01-01)

`DdsPlay` (001BB850, the player of the drama demo data) is C in all seven versions, as are 00125ED0, 00284FC0, 00284FE0,
00285000, 00285030 and 00285050 (distance, add, scale, normalise, cross and dot product; the same inline VU0 helpers
as elsewhere, so these were C functions around inline assembly, not assembly files).

- USA and Japan 2001 run the start-of-scene part of `DdsPlay` (start the animation, free the remains of killed
  characters) once per call, before the loop over the key frames. Europe 2001 and later do it again on every key frame.
- USA and Japan 2001 look at the light switches of the current frame, later versions at those of the previous frame.
- The comparison of single functions hides address words, and it also hid a wrong branch target here. Only the
  linked build showed it. A single difference on an address line must not be taken as harmless before the full check.

## The two fog collision functions as C (2027-01-01)

`fogSetCollisionMain` (00173B80) and `fogSetCollisionMain2` (00174390) are C in all seven versions. They read the fog data
of a map (`D_005BA40C`) and hand the walls and poles near the fog centre to the fog.

- Head of the fog data: five `u16` counts (line walls, quad walls, poles, second poles, extra entries) and a spare one.
  Then follow the lists: line walls (two corners, `s16`, 12 bytes), quad walls (four corners, 24 bytes), poles (x, y, z,
  radius as floats), second poles, and 10-byte extra entries. Wall corners are in units of 50.
- `fogSetCollisionMain2` is the same for a map that lies 100000 units away from its fog data (x +, z -).
- `D_005A4590` is the fog's work memory: walls of 0x40 bytes at 0x10E80, hit entries of 0x30 bytes at 0x13D80
  (`sh2_attack_list` is that second address, not an object of its own).

## Two near-matches solved by the order of the arguments (2027-01-01)

`enSetInsect` (0026F970) and `vcSetDataToVwSystem` (001A4720) are C in all seven versions.

- Both differed only in the order in which constant float arguments are loaded. A literal in the call is loaded in the
  compiler's order; a value assigned to a variable before the call is loaded in the order of the assignments. Trying
  every ordered choice of "which arguments go through a variable", call by call, finds the original order.
- USA 2001 sets two of the zeros in `enSetInsect` in the other order than every other version, Japan 2001 included.
- Parked as near-matches after this pass: 00101440 (3 words), `vcMakeFarWatchTgtPos` 001A06D0 (5), 001551B0 (8) and
  `enEfctDrawInsect` 00153FC0 (8). Only register numbers differ. In the last two the value given to `addPacket` takes a
  lower register than ours; 88 forms of `addPacket` and the packing helper, and the order of the scalar declarations
  (408 and 780 tries), did not change that.

## Which functions stay assembly (2027-01-01)

`config/original_asm.txt` lists the 343 `asm` functions of the main executable that are taken to be assembly in the
original, each with a reason. `tools/progress.py` counts an `asm` function without an entry as "still open", and stops if
an entry is no longer an `asm` block. Four are open: 00101440, 00153FC0, 001551B0, 001A06D0.

- How strong the reasons are, measured on 3,129 game functions that are C without any inline assembly: `addi`/`add` occur
  in 25 of them (at most three times), branch-likely in 8, filled delay slots only in files built with `-O3`/`-O4` or
  without a flags line, a return address in a temporary register in none.
- `func_00211420` (`asm f32`) was counted as C until now, because the tools only looked for `asm void`. In five water
  files the C function was counted as the `asm` one instead of the helper in the same file. Both are fixed.

## Data in source: the check and the first two files (2027-01-01)

`tools/check_data.py` (`make data`, also part of `make tracker`) compares every variable, table and string that the
compiler makes from source with the original file, in all seven versions. A named variable has its address in its name; for
a string or a jump table without a name, the original code that points to it says where it lies. Addresses inside the data
are filled in for the version first. A wrong value, a variable without an address, or two references that disagree, stops
the tracker. Zero bytes that only align the next proven object are counted with it.

- It found two mistakes that matching code could not show. In the save routine (`func_0022CE90`) step 10 went to the code of
  step 11, so our C would have skipped making the file name; and the sound table of `func_0020ADE0` has -1 in a byte that
  no code reads.
- Data that does not come with a function is in `src/data/`, one file per original source file. First two:
  `SH2_common/data_load.c` (message files per menu and stage) and `Event/stg_name.c` (map blocks per room).
- Differences between the versions in these two: the 2001 releases have `item_msg`, `memo_msg` and `m_card_msg` where the
  later ones have `item_x_msg` and so on; USA and Japan 2001 have two languages instead of six, no stages 53 to 58 (*Born
  From a Wish*) and one more letter file (`letter_w0_msg`), and room 213 there loads blocks 13 to 16 instead of 9 to 12.
- The table of files (3,894 names with container, offset and size, about 207 KB of the 270 KB of constants) describes the
  disc, so it is to be extracted, not written. Source refers to an entry by its path: `F_data_etc_message_...`; the check
  looks the path up in the table of each version (`include/file_entry.h`).

## Strings as literals, and objects that were too old (2027-01-01)

- 530 strings that the code named by address (`D_003C....`) are now ordinary literals in 263 files. Each was kept only if
  the code of the function stays the same in every version. 74 of them differ between the versions, nearly always a line
  number in an error message (`"filecmd.c:" EACH("1327", ...) "> %s"`, `include/each.h`).
- The strings of one function do not lie together in the original, so `tools/literals.py` names every literal after
  compiling (`L_<file>_...`), `tools/check_data.py` finds and proves its address in each version, and the links use that.
- In `func_00224070` one string stays a variable: with a literal there, USA and Japan 2001 load the arguments in another
  order.
- **The Makefile did not know which headers a file includes.** Four functions (`0016E0B0`, `enPAPCtrlAttack` 0015FCC0,
  `enINSMove` 00270760 and 001A4540) still had an object from before `sh_vu_inline.h` changed on 2026-12-29/30, so
  the checks passed here, but a build from scratch of the commits since `3260d477` would have differed in these four. Now
  `tools/deps.py` gives every object its headers, the overlay tools look at them too, and the full check was run with
  every file compiled again.
- Why they differed: the compiler's register choice depends on all helpers a file includes, also unused ones. New vector
  helpers therefore go to `sh_vu_inline2.h` or into the file itself, never into `sh_vu_inline.h`.
- `make tracker` checks three versions at a time: 1.5 minutes with everything compiled again, 4 minutes before.

## Typed tables from the declarations (2027-01-01)

- `src/data/<original source file>.c` now holds the variables that the code of that file uses: 128 new files. The types come
  from the `extern` lines and structs in the C sources, the values were read from the user's executable by a helper
  script, and `make data` proves each variable in every version that has it. Variables that several source files use and
  whose owner is not clear are in `src/data/unknown_file.c`.
- A table is only written when its type fits: no floats hidden in integers, no data in a field called padding, no
  pointer into the middle of an object. Everything else is left out and still counts as not done.
- Values that differ between versions use the macros of `version.h` and `each.h`, for example the key tables of
  `Multi_thr/pad/keydata.c` and the screen height of PAL.
- The table of files on the disc is counted in its own column, "extracted", never as source.
- The largest block of data, 530,904 bytes at 0x2E4820, is the two built-in fonts (30x20 and 24x16; `D_002E45A8` points to
  them, `D_002E45A0` has the sizes). The 2001 releases have 3,775 (0xEBF) in the first field, the later ones 3,771.

## Assets inside the executable, and tables that only tables point to (2027-01-01)

- `tools/extract_assets.py` cuts the assets out of the user's own executable into `build/<version>/assets/` and
  `make data` counts them as extracted: the two fonts, two textures with their upload header (0x2D7660, 0x3AA600), two
  filter tables `s16 [91][2][64]` (0x37E970, 0x384470), listed in `config/extracted_data.txt`, and 22 VU program packets.
  A packet is found by its own structure: DMA length, VIF codes, MPG uploads, and the codes must end exactly where the
  length says. Every version has the same 28 pieces, about 717 KB. An asset that overlaps data from source is an error.
- `include/anime_info.h`: the 12-byte animation entries (id, frames, speed, start, end, loop). `frames` is
  `end - start + 1`; the few entries where it is not are mistakes of the original (2504 in Europe and USA 2001). The PAL
  versions have another speed (factor 1.2), nothing else.
- Data that the code never names is reached through pointers. Its type comes from the pointer that leads to it, and a word
  counts as a pointer only if it moves like an address in all seven versions.
- `shifts.txt` is made from addresses in code, so for such data it is a guess. `config/<version>/data_addresses.txt`
  has the addresses read from the pointers of that version; `-` means not found there (then `#ifndef VERSION_2001`).
- The 2001 releases keep the later stages under `data/bg/` and not `data/bg2/`.

## Stage lights and data without a declaration (2027-01-01)

- `include/stage_light.h`: the largest real table, 127 entries of 0x1F0 bytes at 0x38A070 (63 KB). `D_00399680` points to
  the part of each stage, `func_002414A0` picks an entry by block and mode.
- Data that no code declares gets a type only when its contents show it: text, or rows in which every word is zero or a
  normal float. Zeros and mixed words without a type are left out and count as not done.
- `src/data/unknown_file.c` says between which source files each group lies; the original order of the files is the order
  of the addresses.

## Sound, memo and animation tables (2027-01-01)

- Tables that have other rows in the 2001 releases are one table in source, with the differing rows behind
  `VERSION_2001`: the sound streams at 0x2DF888 (offset, size, sample rate; each offset is the end of the one before,
  rounded up to 16), the sound ids at 0x2E1F18 and the long animation table at 0x3BDA80 (282 entries, 2001: 247).
- VU0 programs without a DMA packet (`func_002BC938` uploads them, the word behind each is its length) and the 128x64
  test texture of `GFW/gfw_test/kari_probe_draw` are extracted as well.
- Names of structs and fields in `src/data` are ours unless the code already had them.

## Lists of files and places (2027-01-01)

- 0x376050: 195 entries, an item or weapon number with up to three files (model and textures); the 2001 releases have
  fewer. 0x2E3880: numbers with a position and a name such as `hhl_jms_pos`. 0x3C7070: 85 places with position and
  angle. 0x3C1384: 71 shapes of 36 bytes.
- An `extern` with a count (`WaveArea_Infomeation D_...[7]`) is trusted over the labels of the disassembly, which also
  lie inside objects.

## Overlay data (2027-01-01)

- `tools/check_data.py` checks overlays as well: every overlay is seen in memory behind the main executable of its version.
  `src/data/overlays/<name>.c` holds the data; 174 KB of 179 KB match in the versions of today, 154 KB of 158 KB in 2001.
- `include/stage_data.h`: every overlay has one `Stage_Data` (name and fields from the beta symbols) with pointers to its
  events, places, items, models, enemies, animations and functions. `StgOverlayGetStageData` gives its address. The packed
  words of events and items are written with macros that follow `EventListElement` and `ItemListElement`.
- The list of items ends with kind 0, in 2001 with kind 7 (kind 7 became a real item later). Event, item and message flags
  have other numbers in 2001.
- `include/demo.h`: what `DramaDemoMain` gets for a cutscene. `include/hit_plane.h`: walls that are only there at times.
- `gx_tww` has 47 variables that the 2001 releases do not have (`config/<version>/overlay_data_addresses.txt`);
  `gx_xmy` has one more event in the Director's Cut and in Korea.
- An object that no code names got a label of its own, so some tables may really be the end of the one before.

## Maps, menu sprites and the save icon (2027-01-01)

- 0x368DE0: for every room of the in-game maps its rectangles (four shorts), its packed outline words and the first and
  last message number. The lists themselves are at 0x367B40-0x368DE0. What the bits of the outline words mean is open.
- 0x36701C: map marks (kind, x, y), several lists one after the other. The 2001 releases have fewer rows behind row 189,
  so that tail (0x3678F8, 0.3 KB) is not typed yet.
- 0x376F50 and 0x377320: the two `icon.sys` headers of the save files ("PS2D", colours, lights, title, file names).
- 0x366860 / 0x366B00: menu sprites and lines. 0x39CDE0: effect definitions of 48 bytes. 0x3A2770: fire sources.
  0x3A6170: smoke settings. 0x2E4280: names of cutscene files with their numbers.
- 0x36EA30, 0x2E1D60: item and message numbers, lower by a few in 2001. Lists that only differ by rows the 2001 releases lack
  are merged with `#ifdef VERSION_2001`.
- Three VU0 programs at 0x3B4040, 0x3B4880 and 0x3B4D00 are extracted, not written as source.
- Jump tables that only library functions in assembly use are written as function plus offset.

## Vibration patterns and moved tables (2027-01-01)

- 0x375740-0x375DC0: 17 controller vibration patterns: word 8 is the offset of the keys (0x30), word 9 their number, then
  pairs of time and on/off. `D_00375740` is the same pattern in every version: an older note in `func_0027BDE0` that 2001 uses
  another one came from a wrong address and is gone (`shifts.txt` of the 2001 releases corrected).
- 0x36E4C0: 132 pointers to the file lists of the rooms. 0x39CDE0: the 2001 releases lack row 45 of the effect definitions.
- "The same bytes occur once" is no proof of an address for a table of pointers: the same numbers can mean other places in
  another version. `data_addresses.txt` of Korea and Japan 2001 had such entries; they are replaced.

## Variables without a start value (2027-01-01)

- `src/data/bss/<source file>.c` defines the variables between the data and the overlays (0x3FF600 to 0x1F25480 in NTSC-U),
  sorted by address. Types come from the `extern` lines of the code.
- There are no bytes to compare. `tools/check_data.py` checks in every version that each variable lies inside that memory
  and that none reaches into the next. This does not prove a size: a declared size is as good as its declaration, and an
  array declared without a count gets the room up to the next variable, which is an upper limit. That is the case for 436
  arrays with 25.0 of the 28.3 MB.
- Buffers the code only passes on are bytes, with a comment that names the function that uses them. 1.1 MB at 0x1E08890 lie
  where the dummy overlays XXX, YYY and ZZZ are loaded (0x1E08700). About 0.1 MB behind 98 variables is not described.
- `src/data/bss/overlays/`: 222 variables of the overlays (NTSC-U), checked the same way against the memory the overlay header
  asks for (word 5). That is 28.8 KB, of which the code names 0.9 KB. Part of the rest is filling up to 128 bytes; GX/AEE,
  GX/TWE, GZ/EMR, GZ/ERB, GZ/ERC and GZ/ESU each have about 3.3 KB that no code names. What it was for is not known.
- `gx_tww`: USA and Japan 2001 do not have 0x1F2E9C8 and 0x1F2E9D0.
- The file a variable belongs to follows from who uses it. 713 are used by several files and are in `unknown_file.c`.
- 2001: 102 variables are not used there. Eight more pairs of our names are one variable in 2001 and are defined once.
  0x11367E2 is a single byte in USA and Japan 2001.
- A few variables lie in another order in Korea, Saigo no Uta and 2001.

## The last open places of the data (2027-01-01)

- No byte is open any more, in any version: everything comes from source or is extracted from the user's files.
  `tools/check_data.py` counts the open bytes itself ("0 open") instead of leaving them to a subtraction.
- `src/data/untyped/` holds what nobody has given a type: zeros between objects, and mixed tables as structs `Mix_<address>`
  whose members follow from the values (pointer, number, float, text). The bytes are proven, the meaning is not. A table
  that gets a real type moves out of this folder.
- A number that moves with the addresses between the versions is an address and is written as a name, per version where the
  versions point to different things.
- `untyped/only_*.c`: data that only one release, or only the three of 2001, have in that form: 10 KB in 2001 (shorter or
  other lists), about 0.5 KB in Korea and in Saigo no Uta. `config/<version>/own_data.txt` has their addresses.
- What counts as filling: less than 16 zero bytes between objects, less than 128 in front of an object at a multiple of 64,
  and the zeros up to a multiple of 128 at the end of an overlay file.
- The data part starts right behind the last function of each version. It was taken from NTSC-U before, which made the totals
  of Korea, Saigo no Uta and 2001 too large (Korea: 1,326,016 bytes, really 1,295,176).
- 2001: the second built-in font (24x16) is at 0x31B0A0 / 0x3191A0 / 0x319820 (Europe, USA, Japan).
- Small `static const` numbers in six math functions were not in the original data: they are `#define` now.
- `gx_xmy`: 0x1F26DE0 is the list of its 13 event functions (14 in the Director's Cut and Korea).

## Readable source: one struct for the characters (2027-01-01)

- `include/sub_character.h` has `SubCharacter` with the developers' own names (beta debug information, in git-ignored
  `build/refs`). 222 files, 26 of them in overlays, had their own copy of it under names like `Obj`, `S` or `Chara`; they use
  the shared one now. Code is unchanged in every version.
- Sixteen-byte vectors start at multiples of 16 in the retail versions: `pos` is at 0x20, not 0x1C.
- Not converted yet: files whose character is followed by more data (0x1F0 and up: what each kind of character adds), and a few where
  the shared type changes the code the compiler makes.
- How it is checked: every object file is compared before and after in all versions (code, data, relocations); a file that
  differs keeps its old text. The debug section does differ, because it names the types.

## Readable source: the monsters' work data (2027-01-01)

- `include/enemy_work.h` has `EnLOCAL_DATA` (0x110 bytes per monster, `D_00588F10[32]`) with the parts each kind of monster
  adds (`u.scu`, `u.mkn`, ...), names from the beta.
- The retail struct differs from the beta: `scp` is at 0x20, not 0x1C; `lie`, `d_count`, `last_atk`, `anim`, `anim_loop` are one
  byte earlier, so `weight` is gone or moved; there is a new number at 0xAC or 0xB0; the part per monster starts at 0xC0,
  and `tyu` has 16 more bytes in front of `tcomm`. The order and types of all accesses fit this reading. Which
  of 0x1C and 0x14 is the new one, and what 0x0B is (used as `< 10`), is not proven.
- About 24 enemy files still have their own copy: other types on the same place, or code shared by several kinds of monster.

## Readable source: boilerplate out (2027-01-01)

- `include/types.h` has the basic types; 3,568 files no longer define them on their own. Library files (ee-gcc) get `long`
  for the 64-bit types there, as before.
- The helper macros of the first conversion (`M2C_ERROR`, `M2C_BITWISE`, ...) are gone where nothing used them. Of the 1,767 files that
  mentioned `M2C_FIELD`, only about 300 really use it.
- `M2C_UNK` was only another name for `s32` and is written that way now. A function declared as `s32 f();` without
  parameters in a caller can therefore still be one whose real type is not written there.

## Readable source: original names in the code (2027-01-02)

- The code now uses the 3,600 known original names (`config/ntsc-u/symbol_names.txt`, from the beta) everywhere, also in the
  overlays and the data: about 36,000 uses in 2,531 files were still `func_<address>` or `D_<address>`.
- `tools/link_overlay.py` knows those names now. `func_<address>` still works everywhere.
- How sure a name is stands in the fourth column of that file: `align` and `fill` are likely, not certain.
- Files where a name clashes with a local variable or a type (`stage`, `pad`, `d`, ...) keep the address.

## Readable source: names of library functions (2027-01-02)

- `config/ntsc-u/library_names.txt`: about 200 names of newlib, libm and kernel functions that are not in the beta's debug
  information. Written by hand, read by `tools/apply_names.py` next to the generated `symbol_names.txt`. Evidence `library` means
  that the function matches the public source of that name (or hands that name to `matherr`), `syscall` that it only makes the
  system call with that number.
- Not named there: the soft-float and 64-bit helpers of the compiler, which have their names in `manual_syms.txt`, and
  a system call with several wrappers or a number whose use is not public.
- 170 functions have an original name that several files share (`Object_Draw`, `Object_Initialize`, ...: `static` in the original).
  The name is in the comment of the file; the code keeps the address, because it needs one name per function.

## Readable source: types of the beta for parameters and fields (2027-01-02)

- 184 more types in 49 headers (`include/sh2_types.h` for the ones several parts of the game use, `include/<Dir>/<file>.h` for the
  rest). Names of types and fields come from the beta's debug information. Only types that the source uses are in there.
- The sizes and offsets were checked against the retail code only where the code uses them: a file keeps a type only if all
  seven versions still compile to the same bytes. A field that no code touches can still differ from the retail versions.
- The beta lists offsets, not alignment. Vectors and matrices (`float[4]`, `{x, y, z, w}`, `float[4][4]`) start at multiples of 16 in the
  retail versions.
- About 180 files where the beta's type did not fit without changes to the code keep their own local struct. Some are only
  clashes in C (a macro or a cast that reaches into the old struct), others can be real differences between beta and retail. Not sorted yet.
- Fields named `xNN` are fillers of ours. In several `HH_Object_*` types the code does use them (`x14[0]`, `x14[1]`): the
  beta has no name for that place.
- Files that still use `M2C_FIELD`: 244 (from about 300). What is left is mostly local variables, packets and the movie library.

## Readable source: no raw offsets with M2C_FIELD left (2027-01-02)

- No file of the built source uses `M2C_FIELD` any more (only 24 near-miss drafts in `src/nonmatching/` do). About 40 files still
  write an offset out by hand as `*(T *)((s8 *)p + N)`.
- Where the type of a pointer was not written down, it was taken from, in this order: the beta's parameter and global types, the
  typed functions the pointer is passed to, and what all callers pass.
- 143 files have a small struct of their own (`Unk<address>`, fields `xNN`): only what the code of that file shows. Two such
  structs can describe the same data. They are marked with a comment.
- `SubCharacterDisp` (beta) is what follows `SubCharacter` from 0x1F0 on in characters with a model: two animation states, `models`
  (0x314), `model_adr`, `anime_adr`, `clani_adr` (0x328 to 0x330). The offsets the code uses fit it.
- `stage` is a `Stage_Data *`; `D_00406594` is the first `SubCharacter` of the list linked by `next`.
- In some functions giving the variable its real type changes the compiled bytes. There the cast stands at the access.

## Readable source: names for the main functions (2027-01-02)

- The 1,659 main functions without a name were read one by one. `config/ntsc-u/library_names.txt` and the new
  `config/ntsc-u/own_names.txt` hold the names; the last column says where a name comes from:
  `library` / `syscall` (public source or system call number), `sdk` (does what the public Sony function of that name does; read
  from the code, not from a symbol), `static` (original name from the beta that several files share, with the file in front),
  `ours` (1,229 functions: a name of ours that says what the code seems to do; not original, can be wrong).
- Each file with a name of ours says so at its top. The README counts names of ours apart from original names.
- `gamemain.c`, `now_loading.c` and `logo.c` name their steps in log texts; those settled several names (`gameOverStep`, `nowLoadingStep`).
- Correction: 48 functions were missed and have no name yet (for example 0020B420, 00224020, 00285470); most share a file with others.
- Still `func_<address>` in some files: `memcpy`, `sqrtf` and `fabsf`, which the compiler treats in its own way.

## Readable source: overlay functions that several overlays share (2027-01-02)

- 719 overlay functions, compared by their compiled code without addresses: 143 of them in 21 groups are copies (7,900 of 322,052
  bytes). The seven largest groups (22 functions) now have one body each in `include/overlay_shared/`; the file of each
  overlay only gives the addresses. Largest: the falling parts of model 0x517 in emr, erb, erc and esu (1,184 bytes).
- The other groups are functions of a few instructions (60 empty ones, 18 times the same 40 bytes). A shared body would be longer than the function.
- The linkers of the other versions move fixed addresses (`0x0113...`) they find in the text of a source file, not in its
  headers. So a shared body takes them as macros from the overlay file, and `asm_mark.h` has to be named there too.

## Readable source: types for the untyped data (2027-01-02)

- About 155 objects of `src/data/untyped` got the type of the code that uses them and moved to `src/data/<file>.c`: hardware packets
  (`Q_WORDDATA`), fog settings (`FOG_ENV_DATA`), damage motion tables, font colors, the MPEG stream ids and quantisation
  tables, sine coefficients, and text that had been read as numbers (version strings of the Sony libraries).
- About 200 entries were copies of typed variables, or fillers of less than 16 zero bytes between two objects; they are gone.
- `tools/check_data.py` now also compares variables of `src/data` with the start value 0 (`s32 x = 0;`). Before, it passed over
  them, and zeros had to be written a second time as byte arrays.
- Left without a type: 417 objects, 26 KB (21 KB zeros).
- Some tables seem to start before their first entry in the code (`D_00372F00[arg1]` is used as an offset, but the
  first words are pointers into the file table). Probably the index never is 0 there; not checked. These keep the type of their bytes.
- `D_00377720` is UTF-16 text in the memory card save: the Japanese title and a line after it.

## Born From a Wish: confirmed in the files of both discs (2027-01-02)

Read from the two owned disc images (NTSC-U v2.01 and PAL Director's Cut):

- **It is named on the title screen.** The texture `data/pic/etc/scenario01.tex` (in `data/pic.mgf`, 512 x 512, 8 bit) holds the lines "Main
  Scenario: LETTER FROM SILENT HEAVEN" and "Sub Scenario: BORN FROM A WISH". The file is the same on both discs. The pixels are stored swizzled.
- **Its text is there.** `data/etc/message/stage_x_*_msg_*.mes` (apartment, town, mansion 1F, 2F and basement) speak of Ernest and Amy Baldwin.
  A character in these files is its ASCII code minus 0x20.
- **Its areas are there:** the overlays `GX/XAP`, `XHV`, `XMB`, `XMX`, `XMY` and `XTW`, which the build also reproduces.
- **340 files** of the file table exist in all four later versions and in none of the 2001 releases: 175 in `data/bg2/ma`, 33 items, 18 texts
  for items, memos and save places (`*_x_msg_*`), the demos `geki`, `henjee`, `inai`, `nageru` and `what_amy`, six sound banks `x_*`, and more of
  Maria (`data/chr2/mar`). Some of the 340 belong to something else, such as 34 pictures in `data/pic/ufo`.
- **Europe 2001 is in between:** its file table already lists the `stage_x_*` texts, but none of the overlays, demos or the title picture. USA
  and Japan 2001 list none of it.

## A build from a clean clone (2027-01-02)

- A fresh clone, the files from the discs and the README's steps give all seven versions byte-identical, overlays and data included.
- Two things had been missing and are fixed: `make setup` did not download EE gcc 2.96, whose assembler 38 library files need; and the targets of
  the other versions needed the layouts that `tools/link_overlay.py` writes (now `make overlays-link`, which they depend on).
- The files in `rom/ntsc-u` and `rom/pal-dc` are the same as the ones on the discs (compared with a new extraction).
- New in `tools/`: `check_objects.py`, `check_headers.py`, `declperm.py`, `install_match.py`. The four open near-matches are in
  `src/nonmatching/`; 30 old drafts of functions that are C by now are gone.

## 2027-01-02: no more nameless structs, shared headers, fewer hand-written offsets

- All 144 files that had a struct called `Unk<address>` are done. About half use the beta's type now. In the others the struct
  stays local, because the compiler orders loads differently with the beta's type, or because the beta has none; the struct and its
  fields carry names there (the beta's where the offset fits, names of ours otherwise).
- **The header of the effect objects grew.** `Object_DataBlock_Header` takes 16 bytes in every retail version, 8 in the beta. All
  `HH_Object_*` types were shifted by 8 in our headers; code had worked around it with offsets. 40 files use the real fields now.
- Repeated definitions moved to headers: `libgcc/fp_bit_f.h` and `fp_bit_d.h` (soft float), `newlib/stdio_local.h` (`FILE`),
  `Effect2/hh_gcc_packet.h`, and `<Dir>/<file>_local.h` for definitions that several functions of one original file share.
- Hand-written offsets (`*(int *)(p + 0x10)`): 743 before, 304 now. An earlier count of 166 was too low, its search pattern missed
  most of them. What is left is mostly Sony's libraries (mpeg, pad, sif) and packet code.
- `tools/check_objects.py` had a hole: after a failed compile it compared the object from before the change and called the file
  unchanged. It removes such objects now. 116 files of this batch had slipped through and were put back or repaired.

## Names of ours reviewed, file formats written down (2027-01-02)

- **All 1,061 names of ours were read against their code.** 21 said the wrong thing and are changed: functions called `...AlwaysZero` or `...Stub`
  that return a variable other code does set (`padIsDualShock2`, `cdIsWaitingForLock`, `playerGetWeapon`, `playerGetMariaDistance`,
  `enemyGetRankLevel`, `dispGetFlag`, ...), and nine `cluster...` functions that work on the bones (`skeletonSetUntouch...`). Where no code
  writes the variable, the name only gives its address (`drawGetFlag10F6DE0`).
- **`docs/formats.md` describes the files of the disc**, and `tools/check_formats.py` checks the description against all of them: 3,763 of 3,764 files
  of 14 kinds can be followed to their last byte. It needs the `.MGF` files of the user's own disc and writes nothing.
- An animation does not say which skeleton it is for. With the number of bones and the bones without a parent from a model, all 323 end exactly.


## Near-matches: one solved, three closer (2027-01-02)

- **`animeNormalizeGetLength` (00101440) is C.** The cross product is an asm block in the function itself, with pointer variables that are used
  again afterwards. A variable that is reused takes the register of its later use; with an inline function for the cross product the registers never fit.
- The same idea helped the others, but not all the way:
  - `vcMakeFarWatchTgtPos` (001A06D0): every register is right once radius and height are declared first and the angle has two variables. The
    original also copies the radius to f2 before squaring it, `mov.s f2,f20; mul.s f2,f2,f20`; the compiler drops the copy in every correct form tried.
  - 001551B0: 5 registers (address of `q[i]` in v0 instead of t0, the new packet pointer in a1 instead of v0).
  - `enEfctDrawInsect` (00153FC0): identical in USA v2.01, the Director's Cut and Korea. The 2001 releases and Saigo have `func_00153F50` inlined, and
    there 33 words have other registers in every form tried. The `asm` block stays, because one source has to fit all seven.

## Data without a type: 205 objects left of 417 (2027-01-02)

- **Math constants of the C library.** What looked like pairs of an integer and a float are doubles: the pieces of pi/2, the sine and cosine
  coefficients, the tables of `atanf` and `atan2f`, the limits of `float`. `src/data/newlib_constants.c` has them with their fdlibm names.
- **File lists.** 150 objects of 32 zero bytes are empty file lists of the room table; with the tables that point to them they are typed now
  (`src/data/unknown_file.c`, `src/data/FilesList/room_lists.c`).
- Left in `src/data/untyped`: 141 objects with 18 KB in the main executable, 14 KB of them zeros, and 64 with 1.6 KB in the overlays. Code uses 70 of
  them in part. The rest has no reader, so its layout cannot be told from the source.

## The list of original assembly re-checked: 14 kernel functions are C (2027-01-02)

- **Our rule was too strict.** `config/original_asm.txt` took a function out of the list of open work when it used instructions for the kernel side of the
  CPU. Those can be single `asm` lines inside C. `EnableIntc`, `DisableIntc`, `EnableDmac`, `DisableDmac`, `SyncDCache`, `InvalidDCache`, `_SyncDCache`,
  `_InvalidDCache`, `DIntr`, `EIntr`, `sbrk` and three callbacks have the stack frame, register moves and filled delay slots of EE gcc, and match as plain
  C in all seven versions (`include/ee_kernel_inline.h` has the few instructions). They need the newer assembler (`--as296`) for the loops.
- A better test than single instructions are the marks of the compiler: copies with `daddu`/`paddub` and zero, float constants through `lui`+`mtc1`,
  globals through `$at`, saved registers.

## Setup tried on a fresh Ubuntu (2027-01-02)

- Ubuntu 24.04.5, the minimal image, in its own folder: with only the packages from the README, steps 1 to 4 run through, and `make tracker` reports
  every version as byte-identical. Nothing was missing from the list.

## Four game functions from the same list are C (2027-01-02)

- `fogMoveParticle` (almost all C, 499 instructions), `fogMakePacket`, `EventCheckLookLine` and `sh2_ClipHitCheckSquare` (C around one assembler block)
  match in all seven versions.
- What mwcc does around such blocks: a label inside an `asm` block switches instruction scheduling off for the whole function, so its delay slots stay
  empty; a block that calls a function with `jal` makes the compiler use `t0` and `f20` and up for its own temporary values; `or s0, p, zero` at the
  start of a block costs no instruction and puts `p` into that register.

## The rest of the list: 39 of the 343 functions were C (2027-01-02)

- After the 14 kernel functions and the first four game functions, 21 more turned out to be C and match in all seven versions: `fog_init_part_sub`,
  `fog_part_newpos`, `fog_part_alp`, `fog_part_grid`, `fogMakePacket2`, five collision tests (`clCheckSub...`), six sound mixers (`sd3d...`) and the
  five memory map helpers `tlbKernel...` (the first of them even has a compiled `switch`; one of its case values cannot be known and is marked).
- In most of them the work is done in one assembler block, as in the original. Only the 14 + 5 kernel functions and `fogMoveParticle` are mainly C.
  A port has to rewrite the blocks either way; what is gained is the real signature and fewer wrong claims in our list.
- 304 functions stay assembly: 165 system calls, 12 newlib files, 2 empty ones, and 125 blocks of vector and sound code without any trace of a compiler.
- **Bug of the original game:** `sd3dCopyStereo` leaves through the exit of the next function when its size is below 0x100, because both blocks use the
  same label. The stack would be off by 0x30 bytes. A port should return instead.
- Our quick comparison hid branch targets, so two functions first looked equal and were not; the link check caught it. Scores of 2 or 16 are not zero.

## Portable C and the PC version (2027-01-02)

- `port/` has plain C for the first 80 assembly functions: Sony's vector library, the game's maths, collision, clipping. `make port-test` runs the
  original instructions in an interpreter of our own and compares: all 80 are the same bit by bit with PS2 arithmetic, and the 79 that can be compared with ordinary floats are close.
  The second build is not decoration: it showed a mistake in the interpreter's `max`/`min` that the first one cannot see, because both sides use the
  same arithmetic there. See `docs/portable.md`.
- The Windows release of the Director's Cut was unpacked for reference (`tools/pc_unpack.py`, `docs/pc-version.md`). It comes from the same source tree, and
  the fog physics is compiled C in it: five functions were read side by side with our assembly and do the same.
- `shSetMiniMaxN` ignores its last point (bug of the original, kept).

## Portable C for fog, drawing list, font and sound (2027-01-02)

- 29 more functions in `port/`, 109 in all. Every one gives the same bits as the original instructions in our interpreter, and close results with ordinary floats.
- The sound filter (`sd3dFilterLoop`, over 400 instructions) is a filter with 64 factors for each ear, whose tables are stored in the order of the vector
  registers, followed by a smoother that makes far sounds dull. `sd3dInterpolateGain` does not interpolate: it plays a sound equally loud on both sides.
- Mistakes of the original that were found on the way are listed in `docs/portable.md`.
- The interpreter now sets the flags of a division by zero, which `fog_part_wall` tests.
- Work with the PC version is parked.

## Portable C for collision and the shared vector helpers (2027-01-02)

- The five `clCheckSub...` tests and `clCheckColumn2WallHit` are in `port/src/cl_calc2.c`, and all helpers of `sh_vu_inline.h` in `port/include/port_vu.h`.
  All give the same bits as the originals, also for inputs on round numbers, where lines go exactly through edges.
- With ordinary floats, a column that stands exactly on a wall may be pushed to the other side than on the PS2. The test leaves such inputs out.
- 214 C files have no assembler left besides these helpers; 557 have blocks of their own.

## Portable C: the blocks inside C files (2027-01-02)

- The 557 C files with assembler blocks of their own have 961 blocks, but only 245 kinds. New in `port/`: the fog sprites, the visibility test of the map,
  the event lines, unpacking the font, and 18 helpers. All the same bit by bit as the originals, 181 tests.
- `kari_set_vu0cal` loads a program into vector unit 0 (0x002C1E90, 31 instructions): do two lines cross, seen from above? It is the only one that the
  C code calls (`vcallms`).
- The fog's blinking multiplies by a comparison result instead of the brightness when it is almost dark, most likely a mistake of the original.

## Shared structs, first round (2027-01-02)

- Before: 1,823 files with 3,535 structs of their own, far more than the 180 files the roadmap named. Now: 1,150 files with 1,874.
  1,443 repeated typedefs of basic types and 871 types that nothing used are gone.
- Types that many files repeated have one header each: `vector_types.h`, `list_types.h`, `sce/*_types.h`, `newlib/*_types.h`, `libgcc/di.h` and the
  `*_types.h` files beside the code of each directory.
- **Memory card** (`include/MC/mc_types.h`): 69 files use the work area's real type, `MC_WORK2` (the global `mcw` of the beta, 0x011F3300), with the
  beta's field names. The retail work area grew: 1,485 saves per list (beta 75) and new fields. Each field was matched by order, type and use; the ones
  without a counterpart are `xNN`. The offsets agree with what the code reads in v2.01 and in the 2001 releases, where a save is 20 bytes instead of 28.
  0x011F32D0 points to another buffer (the system data); it has no shared type yet.
- **Movies** (`include/mpeg_types.h`): 46 files described pieces of one decoder context. `sceMpeg` is Sony's public struct; the other names are ours.
- **Files** (`include/sce/fileio_local.h`): 38 files carried the same 25 lines of libfileio, 10 of them without using any. One header now; one file (002B31A8) keeps its copy.
- **Monsters:** 16 of 20 files with their own copy use `EnLOCAL_DATA` and `SubCharacter`, so `dp->pA0[0x3C]` is now `dp->u.edb.bullet`.
- **Stage table:** the entries of `Stage_Data` that are functions have function types.
- mwcc orders arguments differently for `&p->pos.x` and for an array; `(f32 *)&p->pos` compiles like the array.
- The size of a variable from another file is only what its declared type says. It does not change code, so a comparison of objects must leave it out.

## Functions written with numbered gotos (2027-01-02)

- 86 files still had code that followed the assembly line by line (`t1 = D_...; if (t1 == 0) goto L00286600;`). All but two are normal C now, with the
  beta's parameter names and types: the effect drawing functions, file reading, sound, items, backgrounds, Maria's states.
- Left: `_Bfree` (002987E8) and `stageWaitSound` (001EDEB0). Each normal form tried gives other instructions.
- `InstanceHierarchyTable_DesignateInstance_Initialize` calls `FreeInstance_Stack_Push` with one argument; the second is still in its register.
- mwcc turns `x == 2 || x == 3` on a variable into a range check, but not when both sides are an expression such as `id >> 16`.

## Hand-written offsets in game files (2027-01-02)

- 152 offsets in 75 files went down to 86 in 39. Left are mostly packet code, integer zeros written into float fields, and single uses.
- **Array sizes were swapped:** the beta's debug information lists the sizes of arrays with several dimensions in reverse, and the shared headers had copied
  that. 25 fields corrected: `float skeleton_matrices[128][4][4]`, not `[4][4][128]`. The code that used `ImpactQueue_ElementOption.Vector` is adapted:
  the flying blood and glass take their speed from `Vector[1][0..2]`.
- **Effect manager:** the structs inside `Object_Group_Infomeation` are padded to 32 bytes in the retail versions (queue at 0x30, `Enable` at 0x50) and
  `Object_Instance` has 0x60 bytes. The header had the unpadded sizes; the code of `hh_class_manager.c` shows the real ones.
- Maria's and the boat's status fields are bytes in the retail versions and ints in the beta (`include/Chacter/m3_maria_types.h`).
- `include/GFW/filter_types.h`: the state of the screen filters (fades, blur); names of ours.
- hh_class_water_00/0024D9A0 keeps its offsets: with the real types one instruction in `Object_Draw` moves.

## Names: the last 48 functions, and 247 original names found (2027-01-02)

- The 48 functions without a name have one now. With the 29 whose original name was shared by several files (the file stands in front:
  `Water14_Object_Draw`), only `memcpy` still has a name the code cannot use.
- New way to find names: the beta lists the functions of a file in the same order as the release. Where the functions between two known
  ones, their arguments and their code fit the beta's list there, they got the original name: 247, marked `order` in
  `config/ntsc-u/own_names.txt`. Most of them had a name of ours before. These names are likely, not proven.
- Complete by this: the event loader (`getfilelist` ... `LoadBgEventFileLoad`), the cache in `loadbg_mem.c`, and the jobs of `mc.c`.
- Left as ours where the order did not decide it, for example Maria's main states 6 and 7 (`mar_main_damaged` is one of them, or neither),
  parts of `title.c` (the riddle menus are new in the release), `en_pap.c` and `en_oni.c`.
- Totals: 4,422 original or library names, 1,025 of ours. Code unchanged, all seven versions match.

## Names for struct fields, first batch (2027-01-02)

- 419 fields named `x<offset>` in files' own structs have the original field name, in 80 files. About 4,700 are left: 4,109 in files, 606 in headers.
- The evidence is the struct type: the beta gives the argument types of the original functions, so a struct that is passed to
  `enCheckSpray` is an `EnLOCAL_DATA`. From there it follows members that point to another struct. A field is named only where the
  original struct has one at the same offset with the same size. Types were not changed.
- `EnLOCAL_DATA` from 0xC0 is a union per monster; those fields are named only in files that belong to one monster (`oni_timer2`).
- A field of a struct inside the struct gets both names: `battle_hp` is `battle.hp`.
- Left out: 00183D20, where the beta's type for the variable does not fit the code.

## Names for struct fields: the item menu (2027-01-02)

- The item menu's work area (0x01180A70, `t` in the original `otn_itemmain.c`) has one shared type, `ItemScreenWork` in
  `include/Item/item_screen_types.h`, instead of five partial copies. The beta's debug information has the original struct: every field the code uses
  fits by order, size and use, so the names are original. Only the struct's name is ours, because the original has none.
- Differences to the beta: 10 weapon pictures instead of 8 (the 2001 releases have 8), `combine_abe` has one value for each of the three items being
  combined (a single float in the beta), and two fields at the end are new. They have names of ours: `memo_blink`, `shelf_item`.
- The item list (0x011803B0, `item_select`) uses the original names too: `kind`, `count`, `del`, `pos`, `rot`, `item_scale`.
- Left: 3,946 unnamed fields in files, 602 in headers.

## Names for struct fields: the movie decoder (2027-01-02)

- `include/mpeg_types.h`: the decoder's context, a decoded picture and a waiting macroblock have field names now; `mpeg_2001.h` uses the same names for
  the globals of the 2001 releases, and about 20 small functions use the shared types instead of raw offsets.
- The evidence is the order in which the code reads the stream: it is the order of the MPEG-2 standard (ISO 13818-2), so those fields carry the
  standard's names (`picture_coding_type`, `f_code`, `top_field_first`, `concealment_motion_vectors` ...). `matrix_coefficients` also gets 5 for MPEG-1.
- Names in camelCase are ours and say what the code does with the field: `fwdFrame`/`bwdFrame`/`curFrame`/`auxFrame` with their top and bottom
  fields, `bitsStale` (the IPU's next bits must be read again), `breakLink`, `userPts`. The callbacks are numbered as in Sony's `sceMpegAddCallback`.
- Left on purpose: `x814` (only set to 0), `x14` and `x64` of a picture (never used).
- Eight functions had misleading names of ours; the new ones say what the code does, Sony's names are not confirmed: `mpegPictureDisplayExtension`
  (was `mpegCountRepeatFields`: reads up to three centre offsets for pan and scan), `mpegGetDispWidth`, `mpegGetDispHeight` (`mpegGetWork204`, `208`),
  `mpegGetDispCenter`, `mpegGetDispCenter2` (`mpegGetFrameRateInfo`, `Info2`), `mpegSetOutputAddr`, `mpegSetBreakLink`, `mpegSetUserPts`
  (`mpegSetWork216`, `232`, `240`). `mpegGetDispCenter2` returns the same array (horizontal offsets) as the first; the original bytes do that too.
- `mpegDecodeMacroblock` keeps a small struct of its own: with the shared type the compiler orders two loads differently.

## Names for struct fields: types matched to the beta's (2027-01-02)

- 731 fields in 128 files carry the name of the original type now. A script compared every local struct with the types that the same original
  function uses in the beta's debug information (parameters, variables, globals), by offset, size and kind. The result was then read by hand.
- The hand check mattered. The best fit by layout was wrong in about 30 cases, because four numbers in a row fit many types. The parameter list
  of the original decides: `Arg0` of five camera functions, and of `shGetEnemyBOSAttackPos`, `enGetSkeletonVector` and `ConvertLocalToWorld`, is a
  plain `float *` to a position or direction. Those fields are called `x`, `y`, `z`, `w` (ours).
- Unions: only the member that the function works with was used (`pfog_` in the poison fog, `spray_` in the spray, `tmp_fix_` in the fixed camera,
  `tmp_cir_` in the circle camera). Where the code does not show which member is meant, the offset name stayed.
- 2,996 unnamed fields are left in files, 441 in headers.

## Names for struct fields: second pass, and corrections (2027-01-02)

- The pass before this one put wrong names on six structs, found by an audit that lists every struct for which a second original type fits
  nearly as well: `Fi` in `mcExtSaveData` (it is a `MC_FILEINFO`, not the play record), `LineWall` in the fog collision, `Rm` in `EventCheck`
  (the start of `Stage_Data`), `Box` in the ambush check, and the slots in `setslot` and `func_00244770`. All are corrected, or back to offsets
  where nothing supports a name. Matching cannot find this kind of error: names do not change the code.
- `_EF_CARTDISCH_TASK` (the cartridge cases): the released game keeps the data 0x20 later than the beta, so earlier names taken by offset were
  shifted. The code shows it: what was called `data_rot` is moved by the speed and tested against the floor, so it is `data_pos`.
- Released layouts that differ from the beta and are settled by the code: `MC_FILEINFO` has two more words before `time`; `SHADOW_CHAR_MAN` has
  `light_kind` at 0x0C, the light at 0x10 to 0x3F, the drop shadow matrix at 0x40, `raw_data` at 0x80 and `shape` at 0x84; the enemies' work area
  (`EnLOCAL_WORK`) is the same with two more forbidden areas, so everything after them is 0x20 later.
- 2,589 unnamed fields are left in files, 441 in headers.

## Names for struct fields: player, Maria, collision, libraries, packets (2027-01-02)

Matching cannot prove a field name. Each group below says where its names come from.

- Player work area (`D_003FF780`) and Maria's (`pmaria_sub_status_flag`): the released layouts are packed tighter than in the beta, but keep its
  order. Anchors in the code: `ItemWeaponShoot`/`ItemWeaponReload` fill `shoot_val` (0x52E) and `reload_val` (0x530); `mar_sub_relax` and
  `mar_sub_afraid` count `relax_time` (0x370) and `afraid_time` (0x374); the save code stores `spray_time`, `running_time`, `tired`, `spirit`, `weapon`.
  New in the released game and named by us: the distance and timer of Maria's search for the way to James (`dist_to_root`, `look_check_time`,
  `root_lost`), and HP of both in the character save (`jms_hp`, `mar_hp`).
- Original types that fit whole: `_CL_CHARA_LIST` (characters in the collision checks), `_CL_CLDHEADER` (collision file), `CmdServWork`,
  `PicDraw_Data` (pictures, main program and stages), `Part`, `PartHeader` and `ModelCommonWork` (character renderer), texture and palette heads.
- Sony's libraries (remote calls, files, memory card, pads, debug terminal): the beta has no types for them. The functions are public, so their
  arguments say what a field holds. The spelling of the remote call fields (`paddr`, `serve`, `rsize`...) follows Sony's public interface from general
  knowledge, no file of it was used. In the 64-byte call packet, 0x20 to 0x2C mean something else per command: call = function, size sent,
  receive address, size; bind = command, server, buffers; other data = source, destination, size. They keep offsets in the shared header.
- Names of ours from what the code does: the 3D sound mixer, the option menu (`old_*`: settings before the change, in the order of
  `Playing_Info`), subtitles, the sway in `enTY3UpdateSway`, vertices of the character renderer.
- Graphics packets (character renderer, blur filter): every field is named after the register the GIF tag or the address next to it selects.
- Gaps the compiler leaves for alignment, where the beta types have no field, are now `pad_NN` instead of `xNN` (152). Two such places in
  `EnLOCAL_DATA` (0x0B) and `HH_Object_Water_15` (0x18BC) are used by the code, so they are new fields and keep their offsets.
- `stage` was declared as a library type in two files; it is `Stage_Data`, the field read there is `glb_crd`.
- Left with offsets: 1,881 in files, 131 in headers. Mostly work areas new or rearranged in the released game, filter and sound state whose meaning
  the code does not show, and fields that are only set to a constant.

## Names for the enemy work globals (2027-01-02)

- The 18 globals from `D_00588F10` to `D_0058B334` are members of one original global, `enLocalWork` (`EnLOCAL_WORK`). They carry its member names
  now: `enLocalWork_Data`, `_Communication`, `_ForbiddenArea_x0` ..., `_CommunicationNum`, `_ForbiddenNum`, `_SoundQueueNum`, `_Status`, `_This`,
  `_HitResult`, `_Max3DSounds`, `_ActiveEnemy`. The joined form is ours, because our source still declares the members one by one.
- Evidence: the released struct has four forbidden areas instead of the beta's two, so everything after them is 0x20 later. With that one shift every
  address falls on a member, and the code agrees (`enSoundSetQueue` writes its entries at 0x2340 and counts at 0x23C8).
- `D_0058B338` and what follows is outside this struct and keeps its address names.
- Not done: one real `EnLOCAL_WORK enLocalWork` in the source, as the original has it.
