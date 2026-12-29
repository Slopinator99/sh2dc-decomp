# Hand-matching plan

Written 2026-12-18, when the automatic tools (pattern sweeps, family generators, m2c batch, permuter) had stopped
finding matches. Everything left needs hand work. Numbers come from `build/_s/unm.py` and `tools/areas.py` on that
date; re-measure before each phase. `unm.py` over-reports by about 150 (functions matched inside multi-function or
real-named files), so the true total is about 1,080 unmatched of 5,448.

## What is left

| Size (bytes) | Functions | Bytes | With a near-miss draft | Of these in the ee-gcc SDK region |
|---|---|---|---|---|
| < 0x100 | 343 | 49 K | 85 | 135 |
| 0x100–0x200 | 368 | 136 K | 24 | 147 |
| 0x200–0x400 | 269 | 190 K | 19 | 70 |
| 0x400–0x800 | 151 | 214 K | 3 | 27 |
| 0x800–0x1000 | 77 | 210 K | 2 | 22 |
| ≥ 0x1000 | 24 | 157 K | 0 | 1 |

By function count the work is mostly small functions. By code size it is the other way round: the 252 functions above
0x400 hold 60% of the unmatched bytes. That is why the project is at about 80% of functions but about 50% of code.

Near-miss drafts in `src/nonmatching` (166), by `tools/triage.py`: size 94, other 31, order 24, regs 11, imm 3,
error 3.

## Phase A: small functions (< 0x200, about 700)

- Work by family, not by address. Group functions that call the same helpers or touch the same globals, match one by
  hand, then reuse it as a template. In the SDK this went at about 3–6 tool calls per function (cdvd and memory-card
  RPC wrappers, IPU and DMA register code).
- Budget: three attempts per function. After that, park the best draft (`build/_hm/park_<addr>.c`) for the permuter
  and move on.
- Genuine hand-written asm (no C prologue, MMI, COP0) goes through `build/_s/a2c.py`. Only use it when the original
  really is asm. Most functions carrying splat's "Handwritten function" marker are compiled C with one odd instruction,
  and they need real decompilation.

### Phase A lessons (mwcc)

- A `switch` with only a few cases becomes a compare chain in **reverse source order**: to get the original's chain
  `0x1A, 0x19, 6, 4, 2, 1`, write the cases as `1, 2, 4, 6, 0x19, 0x1A`.
- `int t = 0; if (bit == 0) t = 1;` does not give `movz`; `!x`, `x == 0` and `x ? 0 : 1` don't either (still open).
- Sign-extending an `int` to 64 bits: cast it inline at each use (`(s64)a0 << 32`). A local `s64 x = a0;` changes the
  register assignment.
- A float divisor argument (`D / 587.27f`) must be computed into a local before the call to match the load order.
- A float read byte by byte goes through a `signed char c[4]` and `return *(float *)c;`; a union changes the frame.
- A volatile `x--` loads `x` twice; that explains doubled loads of a counter.
- Functions that use `$a1`/`$a2` after a `jal` without saving them call a static function in the same file; they only
  match inside a whole-file source (see the existing m3_play_event and hh_class_manager files).
- Compare form picks the register: `i > 1` gives `slti at,i,2`, while `i >= 2` gives `slti v0,i,2` (001ADCF0, 00187680).
- `float` stores of a constant into a local struct go through an integer register (`lui v0; sw`): write `v.w = 1.0f`.
- Splat-marked hand-written functions with no prologue (or with `bal`, MMI and `$fp` frames) transcribe with
  `build/_s/a2c.py`. It now also encodes as `.word`: branches to labels outside the function (shared asm tails),
  `or x,y,$zero` moves and `pmulth`, which mwcc rewrites or drops. Functions whose only marker is one `addi`,
  `neg` or `ei` are compiled C with inline asm and still need real decompilation.
- mwcc evaluates a `&local` argument before computed arguments. When the original computes the other arguments first,
  put them in block-scoped locals just before the call (00129D10).
- Address operand order: `*(short *)(j * 2 + (D + i * 66))` gives `addu idx,base`; `((short *)(D + i * 66))[j]` gives
  `addu base,idx`.
- When the original compares a table entry and then tests it again in the same register, write the table read twice
  instead of keeping it in a local; for a sign-extension hoisted to the top of the loop, use an `int` parameter with
  `(short)a0 == table[...]` (001ADB10, 001ADBD0).
- Before drafting, check that the function isn't already matched under its real name in a whole-file source.
  `build/_s/unm.py` now does this (the beta symbol names via `tools/apply_names.py`).

## Phase B: blocker patterns (time-boxed research)

Each of these blocks several functions at once, so cracking one is worth a few hours. Stop after the time box and park.

| Pattern | Seen in | Unlocks |
|---|---|---|
| Timeout loop whose condition folds to `while (0)` but still emits a loop (libdma) | 002A6D28, 002A6E00, 002A6EE8, 002A6FD0, 002A7098, 002A7188, 002A7278, 002A7340 | about 8 |
| gcc switch case-tree order | 002ABC70, 002B8D00, 002AA438 | 3+ |
| v0/v1 choice for a global's `lui` | 002A6A00, 002BA8A8, many SDK near misses | 10+ |
| Store not moved into a `jal` delay slot when it should be | 002BAE68 | a few |
| Repeated multiply not merged by CSE | 002BAD88 | a few |
| `& 0xFFFFFFFF` on a u_long compiles to `lwu` | 002A79A8 | a few |

Lessons go in `docs/` and in the memory note as each one is solved.

## Phase C: mid-size functions (0x200–0x800, about 420)

- Work one source directory at a time (directories come from the beta debug symbols). Shared structs and globals
  then get defined once, in a header, and documented in `docs/`. Without them every function starts from zero.
- Order: first the directories closest to done, then the subsystems the port needs most.
  - Nearly done: Multi_thr 93%, SH2_common 95%, Collision 91%, Effect2 87%, Effect 85%, LoadBg 85%, Enemy 85%.
  - Port-critical: M2 files, input, save and sound (70%), and M3 graphics framework (72%; GFW, shGs, Font).
- Start each function from an m2c draft with context (`tools/m2c_batch.py --ctx`), then fix by hand.

## Phase D: large functions (≥ 0x800, about 100, 370 K)

- Each one is a project: two to several sessions.
- Needs Phase C's structs for its directory first.
- Weakest areas by code share: Item 6%, Lens 5%, Font 13%, shGs 22%.
- Full effort: the project is a pure decompilation (decided 2026-12-19), so every one of these has to match.

## Decisions for the user

1. ~~**Pure vs hybrid.**~~ **Decided 2026-12-19: pure decompilation.** Every function must match; the goal is 100% on
   all progress gauges (main and overlays, functions and code bytes). No port work for now, so Phase D and the Phase B
   blockers get full effort rather than being left as asm. **Updated 2026-12-26:** all code matches; the scope is now
   every PS2 release, and the gauges count real C and names instead of matches (see `docs/roadmap.md`).
2. **Order of Phase C:** by closeness to completion, which gives the fastest count gains, or by port value (M2 and M3
   first).

## Running it

- Unattended between hand sessions: `build/_s/night.sh SECS WORKERS` gives long permuter runs to near misses that
  differ only in registers, order or immediates. It link-checks, commits each match on its own, and rolls back on
  failure. `tools/auto_round.py` does the same for parked drafts and all near misses.
- Every batch: `make link` must report byte-identical, then one commit per function. Never push.
- Don't install files while a background link is running.

### Jump tables (round 4)

- Jump-table switches work in C now. `tools/link.py` places the object's table copy over the asm table; it only
  counts tables whose case labels lie inside the function, because a function can read another function's table as
  plain bytes (0011EE00).
- Case blocks come out in source order (unlike a small compare chain, which is reversed). Write the cases in the
  order of the code blocks, and list each block's table indices as its `case` labels.
- A case that only falls to the end is just a missing case label (no `default`). A real `default:` block is the one
  the bounds check jumps to.
- An `addi rX, rY, -N /* handwritten instruction */` right before `sltiu at, rX, size` is mwcc's own code for
  `switch (x)` whose lowest case is N. Functions whose only splat marker is that `addi` are ordinary C.
- A value passed to a `long` parameter without a sign extension comes from a `long` local (or a function returning
  `long`).
- A 16-byte local copied with lq/sq and kept on the stack is a 16-byte aligned struct, passed on as `*(u128 *)&q`;
  a plain `u128` local stays in a register.
- A whole-file source with the static helper keeps the caller's argument registers across the call (001CEA00 with
  001CE920), but the temporaries still came out in other registers; parked as
  `build/_hm/wholefile_001CE920_001CEA00.c`.

### Round 5

- A loop that falls into the function's end leaves a join `nop` before `jr ra`; when the original branches straight to
  `jr`, write the guard as an early `return` instead of wrapping the body in `if` (0019AFA0).
- To get a global float loaded before the converted int it is compared with, read it through a comma expression into
  a local: `(n = D_x, (float)z < n)` (001406C0).
- GS packet builders (callers of 002BCCB8/002BCEA8/002BCED0): a 16-byte constant passed as `*(u128 *)&q` from a
  16-byte aligned struct; qword stores into the packet as `*(u128 *)p = *(u128 *)&v`; a float's bits as
  `*(unsigned int *)&f`. When the original reads the high half before computing the low one, split it into
  statements, with the low half an `unsigned int` (0018D6E0). A stack slot outside a struct's 16 bytes is its own
  local (0018D6E0's `w = 1.0f`).
- `slt $t7` + `movn` (clamp) and `min.s`/`max.s` are the original's inline-asm macros; skip those functions for now.
- `build/_s/rd.py` can hide real differences; trust the MATCH line of `tv.py`.

### Round 6 (2026-12-22, functions up to about 470 bytes)

**A register the original avoids is a clue.**

- Argument registers kept live across a `jal`: the callee is a `static` function defined earlier in the same file. This
  solved the largest old blocker. Put the real predecessors in the file, in their original order.
- If the original skips a0/a1 for a temporary and picks a1/a2, an argument is still live there. Some call takes one more
  argument than the draft passes, even though no `move` is visible: `func_0020DB20(s)` in 00206AB0,
  `func_001F1680(9)` in 001F14E0, `func_00185810(pT, x)` in 00186C00. Read the callee's code to see what it uses.

**Order of call arguments.**

- When a later argument is loaded first, try a local for that argument (001940A0), or a K&R prototype `void f();`
  (0018B880, 0018E4E0). `build/_s/auto.py` tries prototypes by itself.
- Addresses of local vectors come first when the local is a struct, not `f32 v[4]` (00174FA0).
- Vector-copy macro: the order in which the inline helper declares its parameters decides which address is computed
  first (00174FA0, 00136B40).

### The two varargs functions (001EA2F0, 001EA410): mwcc 2.3.3

Both match with mwcc 2.3.3 build 000906 (`/* CFLAGS: -O3,p --mwcc233 */`; the Makefile picks `tools/mwcps2-2.3.3/`). It
saves varargs registers without the 8-byte gap that 2.4 build 001213 and 3.0 leave, and compiles the rest as 2.4 does.
2.3.3 differences to know: a variable used in `asm` must be declared `register`, and `asm volatile { lui m, 1 }` keeps the
instruction out of an earlier branch's delay slot (a plain `asm` or a C assignment does not).

### libc string functions: hand-written assembly, not C (solved 2026-12-26)

memchr, memcmp, memcpy, memmove, memset, strcat, strchr, strcmp, strcpy, strlen, strncmp and strncpy are the assembly
files of newlib's PS2 port (`libc/machine/r5900/*.S`, by Jeff Johnston, Cygnus Solutions, February 1999; permissive
licence). They were found in the newlib 1.10.0 patch of the 2007 [ps2toolchain](https://github.com/ps2dev/ps2toolchain).
That is why no compiler build reproduced them: they look like edited compiler output (repeated constants, an unrelated
last operand in `pcpyud`). The game's strcat differs from the public file in that last operand; for the other eleven,
the memory and quadword instructions were compared and agree. They are `asm` blocks now, generated from the original
bytes, with the licence notice in each file.

Lesson: when a library function resists every compiler, look for the public source of that library first.

### Float-constant and other notes

- Still open: two float constants loaded in reverse, as in `f(-80.0f, 80.0f)` (001416A0, 00216160, 0014D740,
  00140C60). An unused inline function that mentions the constants changes nothing.

**Expressions.**

- `x == 0 ? 1 : 0` gives `li 1` + `movn`; `x ? 0 : 1` gives `movz`; `!x` gives `sltiu`. `n ? n - 1 : 0` gives `movz`.
- `r > 9` uses `slti at`, `r >= 10` uses `slti v1`; the same holds for `r <= 9` against `r < 10`.
- `-2.35f <= a` gives `c.le.s`, `a >= -2.35f` gives `c.lt.s`. For `c.eq.s`, swap the two sides if the registers are
  swapped.
- Clamps with the limits kept in registers are an inline helper: `v < lo ? lo : (v > hi ? hi : v)` (001A4270).
- `a[++n].p = x` avoids the reload that `n++; a[n].p = x` has (00185AF0).
- `a = f = expr` against `f = expr; ... f` decides whether a stored field is read back. For a sum, computing the
  product in its own statement (`a = 4.0f * x; a = c + a;`) fixed the register (0028C6E0).
- A squared value kept in its own local (`x = d; x = x * x;`) stops `mula.s`/`madd.s` (001B17C0).
- `!(f() != 0)` gives `sltu` + `xori`.
- Double constants in the code mean a double expression. Write `0.3 * f`; mwcc emits the conversion and
  multiply calls itself.
- Set the result first in `HH_Class_*` functions (`r = 1; s = p;`).

**Switches and loops.**

- Compares come out in reverse source order and case bodies in source order, so both orders can be read off the code.
- Two adjacent values in one test (`addiu -2; sltiu 2`) come from `a == 2 || a == 3`.
- `case 0: case 1:` with a separate default can be an `if (x == 1 || x == 0)` (001C4140).
- A search loop that reads the value once per turn keeps it in a local set in the loop test:
  `(r = d[i].a) != 0` (001D8D70). Two loops need two locals.

**Data.**

- Offsets above 0x8000 into a table (font buffer): `*(s16 *)(D_x + (o = 0x20A4C))`, one local per use.
- Initialised local arrays: write the initialiser and mark the file `/* DATA: 0x... */`. Jump tables need
  `/* RODATA: 0x... */`.
- A table whose start has no symbol: add it to `config/ntsc-u/manual_syms.txt` (D_003C1360).

### Round 7

- **Static callees.** When a caller keeps values in v0/v1/a0-a3 across a call, or avoids v0 for no visible reason, the
  callee is a `static` function defined earlier in the same file: mwcc then knows which registers it leaves alone.
  Put both in one file (see `src/main/func_00224070.c`). To test a guess, replace the callee's prototype with a
  `static asm` stub that writes the same registers as the real one.
- An address argument written as a cast expression is loaded first; a prototype type equal to the argument's type
  keeps the natural order.
- `return;` instead of `else if`/`break` stops jump threading.
- Splitting multi-step float maths (`q = a * f(); q *= d;`) keeps the destination register.
- Local arrays are placed scope by scope, so an inner block decides the stack order.
- **Inline asm switches off global CSE.** If the original recomputes an address after every call although the index is
  in a saved register, some helper in it is inline assembly. The usual ones are float to int (`cvt.w.s`/`mfc1`),
  `abs.s`, `sqrt.s` and quadword copies. Write the helper as an `asm` inline, not `#pragma fast_fptosi`.
- Float arguments loaded in an odd order: give each a local, in load order
  (`f32 c = 750.0f; f32 a = 150.0f; f(dp, a, b, c, d)`).
- `1.7f * |x| * dt * dir` in the walk code is an inline taking `x`, with the product up to `dt` in a local.
- `daddiu` for a small constant means a `u16`/`u8` local is assigned in two branches.
- A mark such as `/* DATA: 0x... */` takes one address (the first) and must stand on its own line.
- Jump-table case bodies are in source order, so sort the table targets to get the order of the cases.
- Known open quirk: 00118870, 00118EB0, 001193F0 and 0010AB10 differ only in using a2/a3 where mwcc picks a0/a1.

### Round 8 (2026-12-23, functions up to about 1,700 bytes)

Address and load order:

- `arr[(u32)i]` instead of `arr[i]` swaps the order of base and index for struct arrays, on both sides of a copy.
- Struct copies have three different orders: `a = b;`, `*(Q1 *)&a = *(Q1 *)&b;` and
  `{ Q1 *d = (Q1 *)&dst; *d = *(Q1 *)&src; }` (destination address first).
- The order of the parameters in a prototype decides the load order even when the registers stay the same. Try the
  `f32` before the pointer (`(f32, s32, V *)`, `(s8 *, f32, u16, s32)`) and cast expressions such as
  `(V *)((s8 *)p + 0x20)`.
- `void *` parameters with a cast argument load the global's address before the other argument.
- A compare that loads the table entry first: give one side a pointer type and cast the other (`t->id == (s8 *)x`).
- `f(a, buf = b)` or a volatile extern loads the second argument first.
- `*(T *)((s32)&D + 0x15E88)` keeps a large offset in a register. For several of them, assign each offset to its own
  variable inside the expression.

Values and registers:

- `x = y = 0;` keeps the constant in a register. A clamp the compiler later drops still leaves its division behind.
- `daddiu` for a small constant: use a `u8`/`u16` variable (`u8 flag = 1`), or a `u16` inline that returns it.
- `if ((D->t -= f()) <= 0.0f)`, or two locals (`t = f(); u = D; u -= t; D = u;`), fix float register swaps.
- Two block locals in declaration order (`{ f32 u = 1.0f; f32 v = p->t; ... }`) fix the operands of a compare.
- `if (i == --D.n)` compares the new value and reloads the global afterwards.
- `volatile` on one global is often the answer when only that global is read again (mode variables, frame flags).
- `D++` on a volatile reads it twice, `D = D + 1` once.
- One counter reused in several loops and separate counters give different saved registers.

Shape:

- `return;` at the end of the first `if` body, instead of a plain `else`, removes a padding `nop` before `jr`.
- `if (a) break; if (b) continue;` in a `for (;;)` keeps call order in polling loops.
- Length helpers with fixed `$f8`-`$f10` are inline asm with literal registers and a `register f32` result.
- A small `asm { sq $0, 0(p) }` inline clears a matrix row and also stops address reuse later in the function.
- Local array initialisers need `/* DATA: 0x... */`, otherwise the link is the wrong size. Use a symbol that already
  exists plus a struct offset, not a new name for the middle of an object.

Open: the menu packet functions 001FD5F0, 001E8A60 and 001E6710 keep the first values of a packet in a2 where mwcc
picks a0. Changing the packet helper or sharing one variable did not help.

## Round 9 lessons (library code and mid-size functions)

Sony library, ee-gcc 2.9-991111-01 (`/* CC: ee-gcc -O2 -G0 --cc01 */`):

- An ignored `int` result keeps the next value out of v0. A plain statement call at the end of a void function is
  a tail call.
- Status polling: copy a volatile word to a local. `Pk *p = &D_global;` and `extern volatile s32 arr[]` fix addresses.
- Declaration order decides the spill slots. Struct assignment gives the `lwl`/`ldl` copies.
- Varargs with `--cc01`: `va_start(a, l)` is `a = (char *)__builtin_next_arg(l) - 56`, `va_arg` steps by 8.
- Delay loops: `n = 0x100000; do ; while (--n != -1);`. A `goto` exit prevents loop rotation.
- Compute shifted arguments before the `if`. Invert an `if` to get `bnezl`.
- `qsort` is the BSD/newlib one with long swaps. The libc string functions look like a 2.95-style compiler and stay open.

Game code, mwcc:

- The debug symbols list local variables in reverse declaration order. Reversed, they give the original source order.
- Try every optimisation level at once for small functions (001E9E90-001EA5D0 are `-O3,p`, 001764D0 is `-O1,p`).
- `slti at`/`slt at` means the source used `<=` or `>`; `slti v0` means `<` or `>=`.
- `q[(u32)(i + n)]` stops the compiler from folding `n` into the offset (packet builders).
- `a = b` on a 16-byte struct takes the address first; `a.q = b.q` accesses it directly. The union needs a `u128` member.
- Local copies of parameters get 16-byte spill slots, spilled parameters 4-byte ones.
- A spare copy of a pointer parameter, used only in the `switch`, can fix the order of the saved registers.
- `.set noreorder` inside `asm {}` avoids the nops after `max.s`, `min.s` and `sqrt.s`.
- VU0 helpers work as `static inline` functions with `register f32 *` arguments. Their argument order fixes the
  address registers.
- `!A ^ !B` gives `xor; bnez`. `(A() != 0) & (B() != 0)` gives two `sltu` and an `and`.
- `if (use == X) break; continue;` and its inverted form differ in branch direction.
- `if (f()) { r = 0; break; }` with `r` already 0 leaves the original's `beqz; nop; b` (001ECCE0).
- `default:` placed before the first case keeps the range check of a jump table on the right branch (001D82C0).
- Repeat a pure expression, including `(s32)` float casts, instead of storing it: the compiler shares it and the
  saved registers come out right (001E6DD0, not matched yet).
- An unused local array from the debug symbols still sets the frame size (001B0BD0).

Open: 001E6DD0 and 001E4AB0 have the same a2 packet-value problem as 001FD5F0, 001E8A60 and 001E6710.

## Round 10 lessons

- **Honest note on contexts:** some files carry a synthetic stand-in before the function (`tu_context`, `ctx_*` statements). It is not original code. It reproduces compiler state left by earlier functions of the original file (`--tu-context`: 64-bit helper argument registers; contexts: scheduler table).
- `#pragma global_optimizer off` signs: recomputed `p[n+k]`, constants held in saved registers across branches, compare chains in reverse source-case order.
- A missing `default: break;` in a nested switch, or an explicit `return;` at the end of a branch, changes jump-table registers and epilogue padding.
- Reuse one variable for several purposes (counter, then time value) to get the original register; opd.py-style structural diff first, registers second.
- Extern helper calls (`func_002C1CF0`) are repeated for the same value; plain `(u32)f` casts are merged.
- `slti at,x,N` is `x > N-1` / `x <= N-1`; plain `<` / `>=` gives `slti v0`.
- `x ? 0 : 1` gives movz, `x == 0 ? 0 : 1` gives movn.
- Itof without a nop: `asm_mark.h`, `--asm-mark`, `ITOF(n, x)`.
- Static callee in the same file (00102020 with 00100140) lets the caller keep temporaries live across the call.
- Inline returning s32 (`gt(a, b)`) gives `li v0,1; bc1f; v0=0; beqz`.
- Open: 0011C6C0 is complete apart from the two angle-wrap blocks (constant loaded before `sc->x34`).

## Round 11 lessons

What worked best: find a matched function with nearly the same structure and copy its source style, including its
CFLAGS. Register-only near misses usually came from structure, not from declaration order.

- Macros and `static inline` functions allocate registers differently. Try both. An inline
  `UNC(x)` (uncached address) solved 0012E600; an inline queue writer returning the next index solved 00190C20/00190E30.
- `--tu-context` also decides whether a loaded value goes to `a0` or `a2` (00114560).
- Use the debug names literally: 001899F0, 00201420 and 00282E00 improved once extra locals were removed or arrays
  (`f32 v[4]`) restored.
- `a < b` versus `b > a` changes the order of the two sums (0027E330: `d0 + d1 < s0 + s1`).
- `do { } while (0)` adds a nop before the end label. An inline function with an early return leaves `bne; b` pairs.
- `(x > y) != 0` gives `li v0,1; bc1f; v0=0; beqz`. `if (x)` and `if (0.0f != x)` swap the `c.eq.s` operands.
- `mx(2.0f, r)` as an inline (`a > b ? b : a`) gives `c.le.s` with the constant first.
- `func_00113C10` takes the pointer first. Float constants passed through locals keep the order of the locals.
- A static helper and its caller in one file must each start on their own line: `tools/link.py` counts definitions at
  the start of a line, and otherwise links the helper twice ("MISMATCH", equal sizes).
- "MISMATCH sizes" usually means initialiser data without a `/* DATA: 0x... */` line.
- `tools/eegcc.py --orig-cnops` keeps the original assembler's nops for the mixer library (with `--as296`).
- Swept without effect on the remaining near misses: peephole, scheduling, common-subexpression, propagation and
  global-optimizer pragmas, and making each callee static.

## Round 12 lessons

- **Compiler helpers must be reached through casts, not explicit calls.** A cast (`(s32)f`, `(u32)f`, float passed as
  double) makes the compiler emit `fptosi`/`fptoui`/`fptodp` itself. Such a call keeps `a0`/`a1` busy backwards from the
  call, so earlier values move to `a2`. An explicit `func_2C1C60(f)` does not. This was the hidden "a0/a1 user" that
  `docs/progress.md` (parts 6-7, 2026-12-03) called unreachable; it solved the overlay functions gy_dlz 01F25C70,
  gx_thv 01F25D40 and gx_tww 01F29FD0.
- **Float converted to double before a call to a float function = the call had no prototype** (`func_17C380(x)`; the
  constant 255.0f arrives as a 64-bit 0x406FE000...).
- `0x2C1DF0` is `fptodp`. `overlay_syms.txt` had it as `fptosi`, which hid two wrong casts in matched files.
- Constants loaded in an unusual order: put them in locals, in that order. This also shifts the order in later
  functions of the same file, so a function can depend on how its predecessor is spelled.
- Check the argument count of calls against the matched callee (00281000), and whether callers use the return value
  (0015BDF0, 0015E4F0, 00169D00, 00176490).
- `#pragma global_optimizer off` with declarations in the original order fixed 00188770 and 0018DEB0.
- `#pragma fast_fptosi on` plus `--orig-mfc1` gives the inline conversion without a nop.
- A count followed by tables is often one struct: storing to a member forces a reload of the count (001822D0).
- Use the debug names for cached loop bounds and shared loop variables (0018A5A0, 001871D0).
- `!!id == 0` keeps `sltu v0,zero,x` (002412C0).

### Later in round 12: what the debug symbols still had to give

- **Compare every callee's draft prototype with the debug prototype** (parameter count, `short` vs `int`, pointer vs int).
  A call with a missing argument still compiles; the stale register looks like a scheduling problem. Fixed this way:
  001EE2F0 (`DataLoadMessage(4)`), 001861E0 (`GetPhongParm(pV, pq)` was called without arguments), 00189100.
- **Use the debug local list literally**: names, types, array shapes, and one variable where the list has one. A pointer
  local for a fixed address (`headbuf = 0x70000020`) changes `ori` + `sw 0(v1)` into `lui at` + `sw`. In 001861E0
  `rest_vNum = vNum` leaves only a `b` behind.
- **Declaration order decides registers** when the code is otherwise equal. Permute it before anything else: 0017AF30,
  001899F0 and 00191090 all ended there. It only helps once the variables themselves are right (001899F0 first needed
  `i = shAbs(..); j = shAbs(..); if (i > j)`).
- Separate locals for both halves of an `or` keep them in the order they were written (0017F170,
  `z = (u32) f(); k = 0x664020000L; d = z | k`).
- An inline `lt0(x)` returning `x < 0` keeps `slt` + `beqz`; a plain comparison becomes `bgez` (00191090).
- Packet constants loaded before `D_0064D810`: the macro `u64 w_ = (v_ = (x));` (from 00234F60) took 00234830 from 33 to 6.
- Merely declaring the float helpers (`func_002C1CF0` etc.) in a file changes register choice; leave them undeclared.
- **001E9E00-001EA410 is `-O3,p`** (filled delay slots). Its interrupt lock is `nop; di; sync.p; mfc0` in one `.set noreorder`
  block. 001EA2F0 and 001EA410 need mwcc 2.3.3 (`--mwcc233`), see above.

## Round 13 lessons (2026-12-25)

These come from reading the register allocator in `mwccps2.exe` with a debugger instead of trying variants. Most of the
ten functions matched this round fell out of them.

### How mwcc colours registers

- Values are numbered: parameters from 32, then optimizer temporaries (`@N`, later ones lower), then user variables, then
  code generator temporaries (highest). Merging two values keeps the lower number.
- The allocator walks the numbers upwards and sets aside every value with fewer than 26 live neighbours, repeating until
  nothing changes. If none qualifies it sets aside the one with the lowest cost / neighbours (tie: highest number).
- Colouring runs in the reverse order. Each value takes the lowest free register; `s0`, `s1`, ... are opened on demand.
- Cost adds up the uses and definitions, times 8 per enclosing loop. `do { } while (0)` macros count as loops
  (0021A9B0), `goto` loops do not.
- So a wrong register is a wrong *number* or a wrong *neighbour count*. Ways to change them:
  - `if/else` instead of `?:` gives the variable its own number (001FF360, 00236880).
  - A cast such as `(s32) ptr`, or a signed/unsigned compare of a counter, merges the variable with a low-numbered
    temporary.
  - Locals and parameters of inline functions are low-numbered and drop out early; the hidden temporary of
    `*D_0064D810++ = x` does not. That alone solved 00215400. An inline "advance the pointer" helper does the same
    (00234830).
- Two adjacent globals written as one array keep stores that would otherwise be dropped (001F2170).

### Float-constant argument order ("Blocker 1")

- The backend loads arguments whose expression contains a call first. For constants, that flag byte is never
  initialised, so it holds whatever the heap had there. This is why earlier functions in the file change the order.
- An unused `static inline` function in front emits no code but still changes the heap. 001DF6A0 (80 constant loads)
  matches this way: its real code is plain C, preceded by filler functions found by random search. The filler is marked
  as such in the file; it stands in for earlier code of the original file that is not in this unit.
- Search it with simulated annealing (many independent chains that also accept slightly worse steps), scored by the number of calls in the
  right order. Climbing that only accepts improvements gets stuck: 001DF6A0 for Europe 2001 stopped at 70 of 80 that way and reached 80 with
  annealing.
- **Better: prefix search.** A filler statement only affects the calls from some point onward. Score by the number of correct calls from the start
  (then by the total) and keep a pool of the best. 001DF6A0 for USA and Japan stayed at 78 of 80 for hours of annealing; this way it
  reached 80 in about 8 minutes, starting from that 78.
- The filler is not a finding about the original source. If the file is ever built as one unit, it should go away.

### More mwcc recipes

- `r *= bit ? 0 : 1` on an unsigned accumulator gives `movz` with a shared late `li 1` (0025B420).
- Reuse the byte variable for its own masked value (00191EB0). Group neighbouring globals as one struct so that a stored
  constant is multiplied by its reload (00130450).
- Under `#pragma global_optimizer off` a mask kept in a variable gives `lui/ori/and`, and the declaration position sets
  the register (0012E190).
- `-O1` with `#pragma peephole off` keeps a dead `li 2` before a strength-reduced divide; a chained `h = g = x` gives the
  `andi 0xffff` (001760A0).
- `.set noreorder` / `.set reorder` in an inline asm block is a barrier: redundant 16-bit masks after it survive
  (001C4470). Any inline asm in a function turns the global optimizer off (001B8070).
- Float constants are propagated to each use unless one expression uses them twice, so write a GS packet as a single
  expression. Odd float constants may be integers (`0x3E000000`). A value without a debug local is a repeated
  expression, not a variable (001E78D0).
- `(u64)f(x) | ((u64)f(y) << 16)` in one expression fixes the operand order of the OR.
- Distance checks: `sq(a) + sq(b) < sq(r)` with an asm `mul.s` helper puts the add after all multiplies; assign
  `rr = 8000.0f + w` inside the first comparison (001D79C0).
- A lone `paddub aX,sY,zero` copy is the reload of a memory field that common-subexpression elimination removed: index
  with the field, not with the local (00236880).

### ee-gcc library functions

- Look at which values share a register in the original before trying spellings. One register for two unrelated values usually means one
  variable in the source (002B3920).
- Try the compiler options again after every change of the source: with `-fno-strict-aliasing`
  002B8878 went from 27 differing words to 2.
- Only registers or the order of loads and stores differ, and no ordering helps: **check the types first.** A callee declared `int` that returns
  nothing (002BA330), or a number that is a pointer (002BA6E8, 002B36D0), changes register choice and scheduling. The compiler's own
  dumps (`cc1 -da`: `.sched`, `.sched2`, `.lreg`) show which instruction waits for which.
- When a sweep over compilers finds nothing, check that each one really compiled the file.
- `-fno-strict-aliasing` had never been tried: it solved 002ABF30, 002B6D20 and 002AC120 and brings 002AC1B0 closer.
- Sibling functions of one library file share flags and habits. "Load both values, then store both" from 002ABF30 also
  gave 002AC120 and 002ABD28.
- An extended value in the `jr` delay slot needs `--as296` (002AA9D0). A variable updated in two statements
  (`e = ...; e -= n;`) and one reused for the masked value fixed its registers.
- A volatile store never goes into a branch delay slot. Pointer locals shared by both branches at function scope move a
  function pointer to a later register (002AB798).
- Struct fields through the symbol, not a pointer local, keep `sw zero, lo(D)(s0)` (002ACF38).
- `tools/gcc_climb.py ADDR SECONDS SEED FILE` swaps statements, prototypes and types at random (about 100 tries per
  second). It solved 002B6D20, 002B9BA8 and 002AB5E0 in under a minute each; the result type of callees matters even when
  the result is unused. If it stalls for a minute the cause is something it does not try, so read the diff.

### ee-gcc: closing the last few instructions (2026-12-26)

18 library functions that had been a few instructions off for a long time were matched with this procedure:

1. **Rewrite the draft by hand with real types.** Drafts from the random climber hide the structure behind dozens of
   temporaries. 002BAAE0 went from 1,009 to 4 differences on the first clean version, 002BAD88 matched at once.
2. **Enumerate, don't guess.** Generate every order of the independent statements, or a few thousand random mixes of
   order, declaration order and types, and rank them. About 3,000 variants compile in a minute.
3. **Rank per window.** Score separate instruction ranges on their own, take the best form for each range and combine
   them (002A5D80 was solved in three parts).
4. **Alternate between orders and types.** Fix the best order and vary the types, then the other way round (002BB4D8).

What decided the individual functions:

- **Field types.** With the default strict aliasing, the types of the struct fields decide which loads and stores may
  pass each other. Pointer fields should be pointers, not `s32` (002A6AF0 `void *rbor`, 003B0B58, 002BB4D8). Prefer this
  over `-fno-strict-aliasing`, which moves more than wanted.
- **`volatile` on part of a group.** 002A5D80 needs it on 2 of 13 neighbouring globals, 002AA5D0 on single fields.
- **Block-local variables.** Variables used in both arms of an `if` belong inside each arm. Declared once at the top they
  get one register for both (002BE4A0: 1,118 to 2 differences).
- **Struct pointer kept in a variable** (`p = D_x; f(p); p[1]...`) against naming the array each time (002A5D80).
- **Multiplication order**: `(u32)((w * 0x180) * h) >> 8` and `w * (h * 0x180) / 256` give different `mult` operands.
- **A value that seems to be a third argument** can be a register that only happens to hold it. 002AA5D0 calls a
  two-argument function; passing the pointer too changed the registers of the whole function.
- **Register writes**: `{ volatile u32 *r = A; *r = v; }`, `{ u32 v_ = v; *A = v_; }` and `*A = v` schedule differently.
- `ok = (s32)(p = 0)` for two zeros from one instruction (002B7720); an `s64` zero variable (002B8F88).
- **Assembler flags**: `--as296` moves the instruction before a `jal` into its delay slot, `--orig-fdiv` adds the two
  `nop`s before `div.s`.
- The quick comparison ignores symbol names. When several globals get the same value, check the relocations as well:
  002A5D80 first looked exact with four names swapped.

More from the last ones:

- **`_strtod_r` (0029BB48)** needs the older compiler build 2.9-991111-01 (`--cc01`): it puts the original's `nop`s
  before far backward branches. Try `--cc01` whenever only `nop`s differ.
- **Cross-jumping:** gcc merges identical `s = s00; goto ret;` blocks into the *first* one if a conditional branch jumps
  around the later copy. In strtod, `goto ret0` with the label inside the last block gave the original layout. The switch
  jump table showed which copy survived, so check the table's targets too.
- **002B9BA8** only had two calls in the wrong order. The comparison prints a wrong call target as `jal a!=b`.

Lessons from the final five:

- **Write the simple version first.** The printf core (002AABC8) was 31 off with two pointers and `q = p + 1` everywhere;
  with one pointer, `switch (*++p)` and a single `p++` at the end it matched. The second register was the compiler's own
  temporary for `p + 1`.
- **An argument already in place costs no instruction.** In `sceGsSetDefDispEnv` (002A7678) a value sat in `a1` for no
  visible reason: it was the second argument of the error message ("... for %d!!").
- **Macros repeat their arguments.** The division in 002A7678 had to be written inline in every term, not kept in a
  variable; the compiler merges the copies but schedules them differently.
- **Pointer parameters** changed the register priority in 002B8D00; the same code with an integer did not match.
- **`volatile` fields** fix the store order in `sceSifCallRpc` (002AC1B0): the structure is shared with an interrupt handler.
- **Search method:** describe the function as a set of choices (order, types, forms) and let an evolutionary search pick
  them, scored with and without register names. When it gets stuck with every score equal, the missing idea is not in the
  list of choices: read the scheduler dump (`-dS -dR -fsched-verbose-3`) instead of running it longer.

- **Field types decide which stores may be reordered.** The last function, 002B4028 (motion compensation setup), stayed
  about 170 instructions off until the source and destination picture fields were all given the same type, `void *`.
  With different pointer types the compiler treats the stores as independent and moves them; the draft then fell from 200
  to 15 wrong instructions at once. A macroblock there is `u8 y[16][16], cb[8][8], cr[8][8]` (0x180 bytes).
- **Compare values, not register names.** Numbering every computed value (ignoring registers and order) shows whether a
  draft does the same arithmetic at all. It found a sum added up in a different order that a normal diff hid. After that,
  count how many instruction pairs are in the wrong order: that number falls steadily where a text diff stays flat.

### Still open

Nothing: every function of the main executable and the overlays matches. The 665 `asm` blocks in
main are assembly transcribed from the original. Most use VU0, MMI, 128-bit or kernel instructions; about 80 have nothing
special in them and could still become C.

### The alarm code at 0x3B09F8 (text2)

The code island inside `.data` is copied to 0x80076000 and runs there. It keeps a table of up to 64 timer alarms:

| Run-time address | Contents |
|---|---|
| 0x80076700 | number of alarms (s32) |
| 0x80076708 | 64-bit mask of used alarm ids |
| 0x80076710 | table of 6 `{id, function}` pairs |
| 0x80076740 | alarms, 0x14 bytes each: u16 target time, u16 start time, s32 id, callback, argument, `$gp` |

003B0B58 adds an alarm, 003B0C98 cancels one, 003B0E80 is the timer 3 interrupt handler and 003B0A50 finds the insert
position. Flags: `-O2 -G0 -fno-strict-aliasing --as296`. In C the run-time functions are named `func_00076xxx`;
`tools/link.py` links each function at its run-time address before placing the bytes.
- **Same-file static callees** let mwcc keep caller-saved registers across the call. 00260CC0 was solved by putting
  0025ECD0 in the same file as a `static` function.
