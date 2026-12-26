/* memcpy: hand-written assembly in the original library (newlib, libc/machine/r5900/memcpy.S, by Jeff Johnston).
   No compiler produces it, so it is kept as assembly.
   Copyright (C) 1999 by Cygnus Solutions. All rights reserved.
   Permission to use, copy, modify, and distribute this software is freely granted, provided that this notice is
   preserved. */
asm void func_002984B8(void) {
    .set noreorder
    daddu t0, a0, zero
    sltiu v0, a2, 0x20
    bnez v0, L00298534
    daddu v1, t0, zero
    or v0, a1, t0
    andi v0, v0, 0xF
    bnel v0, zero, L00298538
    addiu a2, a2, -1
    daddu a3, t0, zero
L002984DC:
    lq v1, 0x0(a1)
    addiu a2, a2, -32
    addiu a1, a1, 0x10
    sltiu a0, a2, 0x20
    sq v1, 0x0(a3)
    addiu a3, a3, 0x10
    lq v0, 0x0(a1)
    addiu a1, a1, 0x10
    sq v0, 0x0(a3)
    beqz a0, L002984DC
    addiu a3, a3, 0x10
    sltiu v0, a2, 0x8
    bnez v0, L00298534
    daddu v1, a3, zero
L00298514:
    ld v1, 0x0(a1)
    addiu a2, a2, -8
    addiu a1, a1, 0x8
    sltiu v0, a2, 0x8
    sd v1, 0x0(a3)
    beqz v0, L00298514
    addiu a3, a3, 0x8
    daddu v1, a3, zero
L00298534:
    addiu a2, a2, -1
L00298538:
    addiu v0, zero, -1
    beq a2, v0, L00298560
    daddu a0, v0, zero
L00298544:
    lbu v0, 0x0(a1)
    addiu a2, a2, -1
    addiu a1, a1, 0x1
    sb v0, 0x0(v1)
    nop
    bne a2, a0, L00298544
    addiu v1, v1, 0x1
L00298560:
    jr ra
    daddu v0, t0, zero
}
