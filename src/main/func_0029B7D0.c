/* strncmp (newlib): named after the public library source */
/* strncmp: hand-written assembly in the original library (newlib, libc/machine/r5900/strncmp.S, by Jeff Johnston).
   No compiler produces it, so it is kept as assembly.
   Copyright (C) 1999 by Cygnus Solutions. All rights reserved.
   Permission to use, copy, modify, and distribute this software is freely granted, provided that this notice is
   preserved. */
asm void strncmp(void) {
    .set noreorder
    bnez a2, L0029B7E0
    or v1, a0, a1
L0029B7D8:
    jr ra
    daddu v0, zero, zero
L0029B7E0:
    andi v0, v1, 0x7
    bnez v0, L0029B93C
    daddu v0, a2, zero
    andi v0, v1, 0xF
    sltiu a3, a2, 0x10
    lui t1, 0x101
    ori t1, t1, 0x101
    dsll t1, t1, 16
    ori t1, t1, 0x101
    dsll t1, t1, 16
    ori t1, t1, 0x101
    or v0, v0, a3
    bnez v0, L0029B8B8
    daddu a3, a0, zero
    lq v1, 0x0(a0)
    pcpyld t2, t1, t1
    lq v0, 0x0(a1)
    lui t0, 0x8080
    ori t0, t0, 0x8080
    dsll t0, t0, 16
    ori t0, t0, 0x8080
    dsll t0, t0, 16
    ori t0, t0, 0x8080
    psubw v1, v1, v0
    pcpyld t1, t0, t0
    pcpyud v0, v1, a0
    daddu t0, a1, zero
    or v1, v0, v1
    bnez v1, L0029B93C
    daddu v0, a2, zero
    addiu a2, a2, -16
L0029B85C:
    beqz a2, L0029B7D8
    nop
    lq v0, 0x0(a3)
    pnor v1, zero, v0
    psubb v0, v0, t2
    pand v0, v0, v1
    pand v1, v0, t1
    pcpyud v0, v1, a0
    or v0, v0, v1
    bnez v0, L0029B7D8
    addiu a3, a3, 0x10
    sltiu v0, a2, 0x10
    lq v1, 0x0(a3)
    bnez v0, L0029B930
    addiu t0, t0, 0x10
    lq v0, 0x0(t0)
    psubw v1, v1, v0
    pcpyud v0, v1, a0
    or v0, v0, v1
    beql v0, zero, L0029B85C
    addiu a2, a2, -16
    b L0029B934
    daddu a0, a3, zero
L0029B8B8:
    sltiu v0, a2, 0x8
    bnez v0, L0029B930
    daddu t0, a1, zero
    ld v1, 0x0(a0)
    ld v0, 0x0(a1)
    bne v1, v0, L0029B93C
    daddu v0, a2, zero
    addiu a2, a2, -8
    lui t2, 0x8080
    ori t2, t2, 0x8080
    dsll t2, t2, 16
    ori t2, t2, 0x8080
    dsll t2, t2, 16
    ori t2, t2, 0x8080
L0029B8F0:
    beqz a2, L0029B7D8
    nop
    ld v0, 0x0(a3)
    nor v1, zero, v0
    dsubu v0, v0, t1
    and v0, v0, v1
    and v0, v0, t2
    bnez v0, L0029B7D8
    addiu a3, a3, 0x8
    sltiu v0, a2, 0x8
    bnez v0, L0029B930
    addiu t0, t0, 0x8
    ld v1, 0x0(a3)
    ld v0, 0x0(t0)
    beql v1, v0, L0029B8F0
    addiu a2, a2, -8
L0029B930:
    daddu a0, a3, zero
L0029B934:
    daddu a1, t0, zero
    daddu v0, a2, zero
L0029B93C:
    beqz v0, L0029B978
    addiu a2, a2, -1
    b L0029B96C
    lb v1, 0x0(a0)
    nop
L0029B950:
    beqz a2, L0029B7D8
    nop
    beqz a3, L0029B7D8
    addiu a0, a0, 0x1
    addiu a1, a1, 0x1
    lb v1, 0x0(a0)
    addiu a2, a2, -1
L0029B96C:
    lb v0, 0x0(a1)
    beq v1, v0, L0029B950
    lbu a3, 0x0(a0)
L0029B978:
    lbu v0, 0x0(a1)
    lbu v1, 0x0(a0)
    jr ra
    subu v0, v1, v0
}
