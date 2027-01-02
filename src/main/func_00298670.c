/* memset (newlib): named after the public library source */
/* memset: hand-written assembly in the original library (newlib, libc/machine/r5900/memset.S, by Jeff Johnston).
   No compiler produces it, so it is kept as assembly.
   Copyright (C) 1999 by Cygnus Solutions. All rights reserved.
   Permission to use, copy, modify, and distribute this software is freely granted, provided that this notice is
   preserved. */
asm void memset(void) {
    .set noreorder
    sltiu v0, a2, 0x8
    bnez v0, L002986F0
    daddu v1, a0, zero
    andi v0, a0, 0xF
    bnez v0, L002986F0
    daddu a3, a0, zero
    andi t1, a1, 0xFF
    sltiu t2, a2, 0x20
    daddu t0, t1, zero
    dsll v1, t0, 8
    or t0, v1, t1
    pcpyh v1, t0
    bnez t2, L002986DC
    sltiu v0, a2, 0x8
    pcpyld t0, v1, v1
L002986AC:
    sq t0, 0x0(a3)
    addiu a2, a2, -32
    addiu a3, a3, 0x10
    sltiu v0, a2, 0x20
    sq t0, 0x0(a3)
    beqz v0, L002986AC
    addiu a3, a3, 0x10
    b L002986DC
    sltiu v0, a2, 0x8
L002986D0:
    addiu a2, a2, -8
    addiu a3, a3, 0x8
    sltiu v0, a2, 0x8
L002986DC:
    nop
    nop
    beql v0, zero, L002986D0
    sd v1, 0x0(a3)
    daddu v1, a3, zero
L002986F0:
    lui v0, 0xFFFF
    addiu a2, a2, -1
    ori v0, v0, 0xFFFF
    beq a2, v0, L00298728
    nop
    lui v0, 0xFFFF
    ori v0, v0, 0xFFFF
L0029870C:
    sb a1, 0x0(v1)
    addiu a2, a2, -1
    nop
    nop
    nop
    bne a2, v0, L0029870C
    addiu v1, v1, 0x1
L00298728:
    jr ra
    daddu v0, a0, zero
}
