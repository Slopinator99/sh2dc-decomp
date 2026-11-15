/* shSinF (src/SH2_common/sh_vu0.c, beta debug symbols, exact) */
asm void shSinF(void) {
    .set noreorder
    addiu t7, gp, -0x7F40
    abs.s f0, f12
    .word 0xC5EA0010  /* lwc1 f10, 0x10(t7) */
    c.lt.s f0, f10
    bc1t L00175498
    .word 0xC5E90014  /* lwc1 f9, 0x14(t7) */
    add.s f8, f0, f9
    lwc1 f13, 0x1C(t7)
    mul.s f8, f8, f13
    add.s f11, f9, f9
    .word 0x46004224
    cvt.s.w f8, f8
    mul.s f8, f8, f11
    sub.s f0, f0, f8
    c.lt.s f0, f10
    bc1fl L00175498
    sub.s f0, f9, f0
    neg.s f10, f10
    neg.s f9, f9
    c.lt.s f0, f10
    bc1tl L00175498
    sub.s f0, f9, f0
L00175498:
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
    sub.s f8, f8, f8
    madd.s f0, f13, f10
    c.lt.s f12, f8
    bc1tl L001754E4
    neg.s f0, f0
L001754E4:
    jr ra
    nop
}
