/* shCosF (src/SH2_common/sh_vu0.c, beta debug symbols, exact) */
asm void shCosF(void) {
    .set noreorder
    addiu t7, gp, -0x7F40
    .word 0xC5EA0010  /* lwc1 f10, 0x10(t7) */
    abs.s f8, f12
    neg.s f9, f10
    sub.s f0, f10, f8
    c.lt.s f0, f9
    bc1f L0017553C
    .word 0xC5ED001C  /* lwc1 f13, 0x1C(t7) */
    mul.s f8, f8, f13
    lwc1 f10, 0x14(t7)
    .word 0x46004224
    add.s f11, f10, f10
    cvt.s.w f8, f8
    mul.s f8, f8, f11
    neg.s f10, f10
    add.s f0, f0, f8
    c.lt.s f0, f9
    bc1tl L0017553C
    sub.s f0, f10, f0
L0017553C:
    mul.s f8, f0, f0
    sub.s f10, f10, f10
    lwc1 f11, 0xC(t7)
    mul.s f9, f0, f8
    adda.s f10, f0
    mul.s f10, f9, f8
    madda.s f11, f9
    lwc1 f13, 0x8(t7)
    mul.s f9, f10, f8
    madda.s f13, f10
    lwc1 f11, 0x4(t7)
    lwc1 f13, 0x0(t7)
    mul.s f10, f9, f8
    madda.s f11, f9
    jr ra
    madd.s f0, f13, f10
}
