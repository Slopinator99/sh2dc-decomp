/* CFLAGS: -O0 */
/* sh_ecossin (src/SH2_common/sh_vu0.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void func_00175350(void) {
    addiu $t7, $gp, -32576
    lwc1 $f10, 0x10($t7)
    abs.s $f9, $f12
    neg.s $f11, $f10
    sub.s $f8, $f10, $f9
    c.lt.s $f8, $f11
    .word 0x4500000C /* bc1f .L0017539C */
    lwc1 $f10, 0x1C($t7)
    mul.s $f9, $f9, $f10
    lwc1 $f10, 0x14($t7)
    .word 0x46004A64 /* .word 0x46004A64 # cvt.w.s $f9, $f9 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
    add.s $f13, $f10, $f10
    cvt.s.w $f9, $f9
    mul.s $f9, $f9, $f13
    neg.s $f10, $f10
    add.s $f8, $f8, $f9
    c.lt.s $f8, $f11
    .word 0x45030001 /* bc1tl .L0017539C */
    sub.s $f8, $f10, $f8
    mul.s $f9, $f8, $f8
    sub.s $f11, $f11, $f11
    lwc1 $f13, 0xC($t7)
    mul.s $f10, $f8, $f9
    adda.s $f11, $f8
    mul.s $f11, $f10, $f9
    madda.s $f13, $f10
    lwc1 $f14, 0x8($t7)
    mul.s $f10, $f11, $f9
    madda.s $f14, $f11
    lwc1 $f13, 0x4($t7)
    lwc1 $f14, 0x0($t7)
    mul.s $f11, $f10, $f9
    madda.s $f13, $f10
    madd.s $f8, $f14, $f11
    lui $t6, (0x3F800000 >> 16)
    mul.s $f9, $f8, $f8
    mtc1 $t6, $f10
    mfc1 $t6, $f8
    sub.s $f9, $f10, $f9
    qmtc2.ni $t6, $vf4
    .word 0x46090244 /* c1 0x90244 */
    lwc1 $f10, 0x18($t7)
    mfc1 $t6, $f9
    mul.s $f9, $f12, $f10
    qmtc2.ni $t6, $vf5
    .word 0x46004A64 /* .word 0x46004A64 # cvt.w.s $f9, $f9 # 00000000 <InstrIdType: CPU_COP1_FPUS> */
    sub.s $f10, $f10, $f10
    mfc1 $t6, $f9
    c.lt.s $f12, $f10
    andi $t6, $t6, 0x1
    .word 0x45030001 /* bc1tl .L00175420 */
    xori $t6, $t6, 0x1
    .word 0x51C00002 /* beql $t6, $zero, .L0017542C */
    vaddx.y $vf4, $vf0, $vf5x
    vsubx.y $vf4, $vf0, $vf5x
    jr $ra
    vsub.zw $vf4, $vf4, $vf4
}
