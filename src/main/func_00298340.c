/* memchr (newlib): named after the public library source */
/* memchr: hand-written assembly in the original library (newlib, libc/machine/r5900/memchr.S, by Jeff Johnston).
   No compiler produces it, so it is kept as assembly.
   Copyright (C) 1999 by Cygnus Solutions. All rights reserved.
   Permission to use, copy, modify, and distribute this software is freely granted, provided that this notice is
   preserved. */
asm void memchr(void) {
    .set noreorder
    sltiu v0, a2, 0x10
    bnez v0, L002983E0
    andi a1, a1, 0xFF
    andi v0, a0, 0xF
    bnez v0, L002983E0
    daddu a3, a0, zero
    dsll v1, a1, 8
    lui v0, 0x101
    ori v0, v0, 0x101
    dsll v0, v0, 16
    ori v0, v0, 0x101
    dsll v0, v0, 16
    ori v0, v0, 0x101
    daddu t2, v1, a1
    lui v1, 0x8080
    ori v1, v1, 0x8080
    dsll v1, v1, 16
    ori v1, v1, 0x8080
    dsll v1, v1, 16
    ori v1, v1, 0x8080
    pcpyh t0, t2
    pcpyld t1, t0, t0
    daddu a0, v0, zero
    pcpyld t0, v1, v1
L002983A0:
    lq v0, 0x0(a3)
    pxor v0, v0, t1
    pcpyld t2, a0, a0
    pnor v1, zero, v0
    psubb v0, v0, t2
    pand v0, v0, v1
    pand v0, v0, t0
    pcpyud v1, v0, t1
    or v0, v0, v1
    bnel v0, zero, L002983E0
    daddu a0, a3, zero
    addiu a2, a2, -16
    sltiu v0, a2, 0x10
    beqz v0, L002983A0
    addiu a3, a3, 0x10
    daddu a0, a3, zero
L002983E0:
    lui v0, 0xFFFF
    addiu a2, a2, -1
    ori v0, v0, 0xFFFF
    beq a2, v0, L00298410
    nop
    lui v1, 0xFFFF
    ori v1, v1, 0xFFFF
L002983FC:
    lbu v0, 0x0(a0)
    beq v0, a1, L00298418
    addiu a2, a2, -1
    bne a2, v1, L002983FC
    addiu a0, a0, 0x1
L00298410:
    jr ra
    daddu v0, zero, zero
L00298418:
    jr ra
    daddu v0, a0, zero
}
