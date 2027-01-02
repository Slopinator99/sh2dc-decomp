/* strlen (newlib): named after the public library source */
/* strlen: hand-written assembly in the original library (newlib, libc/machine/r5900/strlen.S, by Jeff Johnston).
   No compiler produces it, so it is kept as assembly.
   Copyright (C) 1999 by Cygnus Solutions. All rights reserved.
   Permission to use, copy, modify, and distribute this software is freely granted, provided that this notice is
   preserved. */
asm void strlen(void) {
    .set noreorder
    andi v0, a0, 0x7
    bnez v0, L0029B7AC
    daddu a3, a0, zero
    andi v1, a0, 0xF
    lui v0, 0x101
    ori v0, v0, 0x101
    dsll v0, v0, 16
    ori v0, v0, 0x101
    dsll v0, v0, 16
    ori v0, v0, 0x101
    bnez v1, L0029B73C
    daddu a1, a0, zero
    lq v1, 0x0(a1)
    pcpyld t0, v0, v0
    lui a0, 0x8080
    ori a0, a0, 0x8080
    dsll a0, a0, 16
    ori a0, a0, 0x8080
    dsll a0, a0, 16
    ori a0, a0, 0x8080
    psubb v0, v1, t0
    pnor v1, zero, v1
    pcpyld t1, a0, a0
    pand v0, v0, v1
    pand v0, v0, t1
    pcpyud v1, v0, t0
    or a2, v1, v0
    bnel a2, zero, L0029B7AC
    daddu a0, a1, zero
    addiu a1, a1, 0x10
L0029B710:
    lq v0, 0x0(a1)
    pnor v1, zero, v0
    psubb v0, v0, t0
    pand v0, v0, v1
    pand a0, v0, t1
    pcpyud v1, a0, a2
    or v1, v1, a0
    beql v1, zero, L0029B710
    addiu a1, a1, 0x10
    b L0029B7AC
    daddu a0, a1, zero
L0029B73C:
    ld v1, 0x0(a1)
    lui a0, 0x8080
    ori a0, a0, 0x8080
    dsll a0, a0, 16
    ori a0, a0, 0x8080
    dsll a0, a0, 16
    ori a0, a0, 0x8080
    dsubu v0, v1, v0
    nor v1, zero, v1
    and v0, v0, v1
    and v0, v0, a0
    bnel v0, zero, L0029B7AC
    daddu a0, a1, zero
    lui a2, 0x101
    ori a2, a2, 0x101
    dsll a2, a2, 16
    ori a2, a2, 0x101
    dsll a2, a2, 16
    ori a2, a2, 0x101
    addiu a1, a1, 0x8
L0029B78C:
    ld v0, 0x0(a1)
    nor v1, zero, v0
    dsubu v0, v0, a2
    and v0, v0, v1
    and v0, v0, a0
    beql v0, zero, L0029B78C
    addiu a1, a1, 0x8
    daddu a0, a1, zero
L0029B7AC:
    lb v0, 0x0(a0)
    nop
    nop
    nop
    nop
    bnel v0, zero, L0029B7AC
    addiu a0, a0, 0x1
    jr ra
    subu v0, a0, a3
}
