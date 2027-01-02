/* strncpy (newlib): named after the public library source */
/* strncpy: hand-written assembly in the original library (newlib, libc/machine/r5900/strncpy.S, by Jeff Johnston).
   No compiler produces it, so it is kept as assembly.
   Copyright (C) 1999 by Cygnus Solutions. All rights reserved.
   Permission to use, copy, modify, and distribute this software is freely granted, provided that this notice is
   preserved. */
asm void strncpy(void) {
    .set noreorder
    daddu t0, a0, zero
    or a3, a1, a0
    addiu t2, zero, 0x10
    andi v0, a3, 0x7
    addiu t1, zero, 0x8
    bnez v0, L0029BAF0
    andi v0, a3, 0xF
    movz t1, t2, v0
    bnez v0, L0029BA5C
    sltu v0, a2, t1
    bnez v0, L0029BAF0
    nop
    lui a3, 0x101
    ori a3, a3, 0x101
    dsll a3, a3, 16
    ori a3, a3, 0x101
    dsll a3, a3, 16
    ori a3, a3, 0x101
    lq v1, 0x0(a1)
    pcpyld t1, a3, a3
    pnor v1, zero, v1
    lui a3, 0x8080
    ori a3, a3, 0x8080
    dsll a3, a3, 16
    ori a3, a3, 0x8080
    dsll a3, a3, 16
    ori a3, a3, 0x8080
    psubb v0, v1, t1
    pcpyld t2, a3, a3
    pand v0, v0, v1
    pand v0, v0, t2
    pcpyud v1, v0, a0
    or v1, v0, v1
    bnez v1, L0029BAEC
    daddu a3, t0, zero
    lq v1, 0x0(a1)
    addiu a2, a2, -16
    addiu a1, a1, 0x10
    sltiu v0, a2, 0x10
    sq v1, 0x0(a3)
    bnez v0, L0029BAEC
    addiu a3, a3, 0x10
    lq v0, 0x0(a1)
    pnor v1, zero, v0
    psubb v0, v0, t1
    pand v0, v0, v1
    pand v0, v0, t2
    pcpyud v1, v0, a0
    or v0, v0, v1
    beql v0, zero, L0029BAB8
    lq v1, 0x0(a1)
    b L0029BAF0
    daddu a0, a3, zero
L0029BA5C:
    bnez v0, L0029BAF0
    nop
    ld v1, 0x0(a1)
    lui t1, 0x101
    ori t1, t1, 0x101
    dsll t1, t1, 16
    ori t1, t1, 0x101
    dsll t1, t1, 16
    ori t1, t1, 0x101
    lui t2, 0x8080
    ori t2, t2, 0x8080
    dsll t2, t2, 16
    ori t2, t2, 0x8080
    dsll t2, t2, 16
    ori t2, t2, 0x8080
    dsubu v0, v1, t1
    nor v1, zero, v1
    and v0, v0, v1
    and v0, v0, t2
    bnez v0, L0029BAEC
    daddu a3, t0, zero
    ld v1, 0x0(a1)
    nop
L0029BAB8:
    addiu a2, a2, -8
    addiu a1, a1, 0x8
    sltiu v0, a2, 0x8
    sd v1, 0x0(a3)
    bnez v0, L0029BAEC
    addiu a3, a3, 0x8
    ld v0, 0x0(a1)
    nor v1, zero, v0
    dsubu v0, v0, t1
    and v0, v0, v1
    and v0, v0, t2
    beql v0, zero, L0029BAB8
    ld v1, 0x0(a1)
L0029BAEC:
    daddu a0, a3, zero
L0029BAF0:
    beqz a2, L0029BB3C
    daddu v0, a2, zero
    lbu v0, 0x0(a1)
    addiu a2, a2, -1
    addiu a1, a1, 0x1
    sb v0, 0x0(a0)
    sll v0, v0, 24
    bnez v0, L0029BAF0
    addiu a0, a0, 0x1
    daddu v0, a2, zero
    beqz v0, L0029BB3C
    addiu a2, a2, -1
L0029BB20:
    sb zero, 0x0(a0)
    daddu v0, a2, zero
    addiu a0, a0, 0x1
    nop
    nop
    bnez v0, L0029BB20
    addiu a2, a2, -1
L0029BB3C:
    jr ra
    daddu v0, t0, zero
}
