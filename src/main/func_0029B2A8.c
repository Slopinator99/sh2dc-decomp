/* strchr (newlib): named after the public library source */
/* strchr: hand-written assembly in the original library (newlib, libc/machine/r5900/strchr.S, by Jeff Johnston).
   No compiler produces it, so it is kept as assembly.
   Copyright (C) 1999 by Cygnus Solutions. All rights reserved.
   Permission to use, copy, modify, and distribute this software is freely granted, provided that this notice is
   preserved. */
asm void strchr(void) {
    .set noreorder
    andi v0, a0, 0x7
    bnez v0, L0029B418
    andi a1, a1, 0xFF
    dsll v1, a1, 8
    lui a2, 0x101
    ori a2, a2, 0x101
    dsll a2, a2, 16
    ori a2, a2, 0x101
    dsll a2, a2, 16
    ori a2, a2, 0x101
    daddu t2, v1, a1
    andi v1, a0, 0xF
    dsll v0, t2, 16
    lui t0, 0x8080
    ori t0, t0, 0x8080
    dsll t0, t0, 16
    ori t0, t0, 0x8080
    dsll t0, t0, 16
    ori t0, t0, 0x8080
    daddu v0, v0, t2
    dsll32 t2, v0, 0
    bnez v1, L0029B390
    daddu a3, v0, t2
L0029B304:
    lq t1, 0x0(a0)
    pcpyld t2, a2, a2
    pnor v1, zero, t1
    psubb v0, t1, t2
    pcpyld a2, t0, t0
    pand v0, v0, v1
    pcpyld t0, a3, a3
    pand v0, v0, a2
    pcpyud v1, v0, a3
    or v1, v0, v1
    bnel v1, zero, L0029B41C
    lbu v0, 0x0(a0)
    pxor v0, t1, t0
    psubb v1, v0, t2
    pnor v0, zero, v0
    lui t0, 0x8080
    ori t0, t0, 0x8080
    dsll t0, t0, 16
    ori t0, t0, 0x8080
    dsll t0, t0, 16
    ori t0, t0, 0x8080
    pand v1, v1, v0
    pand v1, v1, a2
    lui a2, 0x101
    ori a2, a2, 0x101
    dsll a2, a2, 16
    ori a2, a2, 0x101
    dsll a2, a2, 16
    ori a2, a2, 0x101
    pcpyud v0, v1, a1
    or v1, v0, v1
    beql v1, zero, L0029B304
    addiu a0, a0, 0x10
    b L0029B41C
    lbu v0, 0x0(a0)
L0029B390:
    ld t1, 0x0(a0)
    nor v1, zero, t1
    dsubu v0, t1, a2
    and v0, v0, v1
    and v0, v0, t0
    bnel v0, zero, L0029B41C
    lbu v0, 0x0(a0)
    xor v0, t1, a3
    dsubu v1, v0, a2
    nor v0, zero, v0
    and v1, v1, v0
    and v1, v1, t0
    bnel v1, zero, L0029B41C
    lbu v0, 0x0(a0)
    daddu t1, a2, zero
    addiu a0, a0, 0x8
L0029B3D0:
    ld a2, 0x0(a0)
    dsubu v0, a2, t1
    nor v1, zero, a2
    and v0, v0, v1
    and v0, v0, t0
    bnez v0, L0029B418
    xor v0, a2, a3
    nor v1, zero, v0
    dsubu v0, v0, t1
    and v0, v0, v1
    and v0, v0, t0
    beql v0, zero, L0029B3D0
    addiu a0, a0, 0x8
    b L0029B41C
    lbu v0, 0x0(a0)
L0029B40C:
    beql v0, a1, L0029B428
    lbu v1, 0x0(a0)
    addiu a0, a0, 0x1
L0029B418:
    lbu v0, 0x0(a0)
L0029B41C:
    bnez v0, L0029B40C
    nop
    lbu v1, 0x0(a0)
L0029B428:
    daddu v0, zero, zero
    xor v1, v1, a1
    jr ra
    movz v0, a0, v1
}
