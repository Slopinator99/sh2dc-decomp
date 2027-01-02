/* memmove (newlib): named after the public library source */
/* memmove: hand-written assembly in the original library (newlib, libc/machine/r5900/memmove.S, by Jeff Johnston).
   No compiler produces it, so it is kept as assembly.
   Copyright (C) 1999 by Cygnus Solutions. All rights reserved.
   Permission to use, copy, modify, and distribute this software is freely granted, provided that this notice is
   preserved. */
asm void memmove(void) {
    .set noreorder
    daddu t0, a0, zero
    sltu v0, a1, t0
    beqz v0, L002985C0
    daddu v1, t0, zero
    addu a3, a1, a2
    sltu v0, t0, a3
    beqz v0, L002985C0
    addiu v0, zero, -1
    addu v1, t0, a2
    addiu a2, a2, -1
    beq a2, v0, L00298664
    daddu a1, a3, zero
    daddu a0, v0, zero
L0029859C:
    addiu a1, a1, -1
    addiu v1, v1, -1
    lbu v0, 0x0(a1)
    addiu a2, a2, -1
    nop
    bne a2, a0, L0029859C
    sb v0, 0x0(v1)
    jr ra
    daddu v0, t0, zero
L002985C0:
    sltiu v0, a2, 0x20
    bnel v0, zero, L0029863C
    addiu a2, a2, -1
    or v0, a1, v1
    andi v0, v0, 0xF
    bnel v0, zero, L0029863C
    addiu a2, a2, -1
    daddu a3, v1, zero
L002985E0:
    lq v1, 0x0(a1)
    addiu a2, a2, -32
    addiu a1, a1, 0x10
    sltiu a0, a2, 0x20
    sq v1, 0x0(a3)
    addiu a3, a3, 0x10
    lq v0, 0x0(a1)
    addiu a1, a1, 0x10
    sq v0, 0x0(a3)
    beqz a0, L002985E0
    addiu a3, a3, 0x10
    sltiu v0, a2, 0x8
    bnez v0, L00298638
    daddu v1, a3, zero
L00298618:
    ld v1, 0x0(a1)
    addiu a2, a2, -8
    addiu a1, a1, 0x8
    sltiu v0, a2, 0x8
    sd v1, 0x0(a3)
    beqz v0, L00298618
    addiu a3, a3, 0x8
    daddu v1, a3, zero
L00298638:
    addiu a2, a2, -1
L0029863C:
    addiu v0, zero, -1
    beq a2, v0, L00298664
    daddu a0, v0, zero
L00298648:
    lbu v0, 0x0(a1)
    addiu a2, a2, -1
    addiu a1, a1, 0x1
    sb v0, 0x0(v1)
    nop
    bne a2, a0, L00298648
    addiu v1, v1, 0x1
L00298664:
    jr ra
    daddu v0, t0, zero
}
