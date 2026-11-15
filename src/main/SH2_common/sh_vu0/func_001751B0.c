/* shAngleRegulate (src/SH2_common/sh_vu0.c, beta debug symbols, exact) */
asm void shAngleRegulate(void) {
    .set noreorder
    addiu t7, gp, -0x7F40
    abs.s f8, f12
    .word 0xC5E90014  /* lwc1 f9, 0x14(t7) */
    mov.s f0, f12
    c.lt.s f8, f9
    bc1t L001751F8
    sub.s f11, f11, f11
    add.s f8, f8, f9
    lwc1 f10, 0x1C(t7)
    mul.s f8, f8, f10
    c.lt.s f12, f11
    bc1tl L001751E4
    neg.s f8, f8
L001751E4:
    .word 0x46004224
    add.s f9, f9, f9
    cvt.s.w f8, f8
    mul.s f8, f8, f9
    sub.s f0, f0, f8
L001751F8:
    jr ra
    nop
}
