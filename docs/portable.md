# Portable C for the PS2 assembly

`port/` holds plain C versions of functions that are PS2 assembly in the matching source. Started on 2027-01-02, by the owner's decision: **the
assembly that matters is translated, nothing more**. It is not a port: there is no platform layer, and the game does not run from it.

- `port/src/`, `port/include/`: C99, no PS2 instructions, no pointers kept in 32 bits. Builds with gcc and clang for 64-bit.
- `port/test/`: the test. `ee_emu.c` runs the original instructions.
- The matching build does not use any of it and is not changed for it.

## The test

`make port-test` needs `rom/ntsc-u/SLUS_202.28`. For each function it makes random inputs, runs the **original instructions** from the user's own
executable in a small interpreter, runs the C version, and compares every result and the whole memory around it. Two builds of the same C:

1. With the PS2's arithmetic (cut off instead of rounded, no infinity): the results must be the same **bit by bit**.
2. With ordinary floats, as a port would use them: the results must be close (2e-3 relative, 2e-2 for rotations). One function packs
   its result into bits and is only in the first build.

Limits, to be honest about: the interpreter is ours and follows the documented behaviour of the processor; it was not compared with a real PS2. The
last bit of a real PS2 multiplication can differ. The random inputs cannot prove equality for every input.

## State

| File | Contents | Functions tested |
|---|---|---|
| `libvu0.c` | Sony's vector library, and the clip test | 34 |
| `sh_vu0.c` | the game's own maths: sine, angles, rotations, random numbers | 20 |
| `small_math.c` | collision, polygon clipping, camera, character and effect maths | 26 |

The last line counts the original functions: five water effects share one C function.

Left: drawing lists (`spack.c`), fog, font, sound filters, the three near-matches, video decoding (a library can replace it), and the assembler blocks
inside about 550 C files, for which the shared helpers in `include/sh_vu_inline.h` come first.

## Found on the way

- `shSetMiniMaxN` looks at the first point twice and never at the last one. Kept as it is.
- The clip test remembers the last points in a processor register, and some callers use the last three at once. `portClipFlags` stands for it.
- Some functions leave a leftover register value in an unused fourth component. The C versions write 0 or nothing, and the test skips it.
- The PS2 divides by zero without infinity: normalising a zero vector gives zero, not "not a number". `portDiv` keeps that.
