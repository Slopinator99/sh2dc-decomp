/* strcmp (newlib): named after the public library source */
/* strcmp: hand-written assembly in the original library (newlib, libc/machine/r5900/strcmp.S, by Jeff Johnston).
   No compiler produces it, so it is kept as assembly.
   Copyright (C) 1999 by Cygnus Solutions. All rights reserved.
   Permission to use, copy, modify, and distribute this software is freely granted, provided that this notice is
   preserved. */
asm void strcmp(void) {
    .set noreorder
    or t0, a0, a1
    andi v0, t0, 0x7
    bnel v0, zero, L0029B568
    lb v0, 0x0(a0)
    andi t1, t0, 0xF
    lui a3, 0x101
    ori a3, a3, 0x101
    dsll a3, a3, 16
    ori a3, a3, 0x101
    dsll a3, a3, 16
    ori a3, a3, 0x101
    lui a2, 0x8080
    ori a2, a2, 0x8080
    dsll a2, a2, 16
    ori a2, a2, 0x8080
    dsll a2, a2, 16
    ori a2, a2, 0x8080
    bnez t1, L0029B4FC
    ld v0, 0x0(a1)
    lq v1, 0x0(a0)
    pcpyld t0, a3, a3
    lq v0, 0x0(a1)
    pcpyld t2, a2, a2
    psubw a3, v0, v1
    pcpyud a2, a3, a0
    or v1, a2, a3
    bnel v1, zero, L0029B568
    lb v0, 0x0(a0)
    lq v0, 0x0(a0)
    pnor v1, zero, v0
L0029B4B0:
    psubb v0, v0, t0
    pand v0, v0, v1
    pand v0, v0, t2
    pcpyud v1, v0, a0
    or a2, v1, v0
    beqz a2, L0029B4D4
    addiu a0, a0, 0x10
    jr ra
    daddu v0, zero, zero
L0029B4D4:
    addiu a1, a1, 0x10
    lq v0, 0x0(a0)
    lq v1, 0x0(a1)
    psubw a3, v0, v1
    pcpyud a2, a3, a0
    or t1, a2, a3
    beql t1, zero, L0029B4B0
    pnor v1, zero, v0
    b L0029B568
    lb v0, 0x0(a0)
L0029B4FC:
    ld v1, 0x0(a0)
    bnel v1, v0, L0029B568
    lb v0, 0x0(a0)
    ld v0, 0x0(a0)
    nor t0, zero, v0
L0029B510:
    dsubu v0, v0, a3
    and v0, v0, t0
    and v0, v0, a2
    beqz v0, L0029B52C
    addiu a0, a0, 0x8
    jr ra
    daddu v0, zero, zero
L0029B52C:
    addiu a1, a1, 0x8
    ld v0, 0x0(a0)
    ld v1, 0x0(a1)
    beql v1, v0, L0029B510
    nor t0, zero, v0
    b L0029B568
    lb v0, 0x0(a0)
L0029B548:
    sll v0, v1, 24
    lb v1, 0x0(a1)
    sra v0, v0, 24
    bnel v0, v1, L0029B570
    lbu v1, 0x0(a0)
    addiu a0, a0, 0x1
    addiu a1, a1, 0x1
    lb v0, 0x0(a0)
L0029B568:
    bnez v0, L0029B548
    lbu v1, 0x0(a0)
L0029B570:
    lbu v0, 0x0(a1)
    jr ra
    subu v0, v1, v0
}
