/* memcmp (newlib): named after the public library source */
/* memcmp: hand-written assembly in the original library (newlib, libc/machine/r5900/memcmp.S, by Jeff Johnston).
   No compiler produces it, so it is kept as assembly.
   Copyright (C) 1999 by Cygnus Solutions. All rights reserved.
   Permission to use, copy, modify, and distribute this software is freely granted, provided that this notice is
   preserved. */
asm void memcmp(void) {
    .set noreorder
    sltiu v0, a2, 0x10
    bnez v0, L0029846C
    or v0, a0, a1
    andi v0, v0, 0xF
    bnez v0, L0029846C
    nop
L00298438:
    lq v1, 0x0(a0)
    sltiu a3, a2, 0x20
    lq v0, 0x0(a1)
    addiu a0, a0, 0x10
    pxor t0, v0, v1
    addiu v0, a1, 0x10
    pcpyud t2, t0, a3
    or t1, t2, t0
    movz a1, v0, t1
    bnel t1, zero, L0029846C
    addiu a0, a0, -16
    beqz a3, L00298438
    addiu a2, a2, -16
L0029846C:
    lui v0, 0xFFFF
    addiu a2, a2, -1
    ori v0, v0, 0xFFFF
    beq a2, v0, L002984AC
    nop
    lui a3, 0xFFFF
    ori a3, a3, 0xFFFF
L00298488:
    lbu v1, 0x0(a0)
    lbu v0, 0x0(a1)
    beq v1, v0, L002984A0
    addiu a0, a0, 0x1
    jr ra
    subu v0, v1, v0
L002984A0:
    addiu a2, a2, -1
    bne a2, a3, L00298488
    addiu a1, a1, 0x1
L002984AC:
    jr ra
    daddu v0, zero, zero
}
