/* clCheckSubWallToColumn (src/Collision/cl_calc2.c, beta debug symbols, exact) */
asm void clCheckSubWallToColumn(void) {
    addiu $v0, $a0, 0x20
    sw $zero, 0x0($a0)
    lqc2 $vf1, 0x0($a1)
    lqc2 $vf2, 0x0($a2)
    lqc2 $vf3, 0x0($a3)
    lqc2 $vf4, 0x10($a3)
    vaddw.xz $vf5, $vf3, $vf4w
    vsubw.xz $vf6, $vf3, $vf4w
    vmax.xyz $vf7, $vf1, $vf2
    vmini.xyz $vf8, $vf1, $vf2
    vadd.y $vf5, $vf0, $vf3
    vadd.y $vf6, $vf0, $vf4
    sub.s $f0, $f0, $f0
    vnop
    vnop
    ctc2.ni $zero, $vi16
    vsub.xyz $vf5, $vf5, $vf8
    vsub.xyz $vf6, $vf7, $vf6
    vnop
    vnop
    vnop
    vnop
    vnop
    cfc2.ni $t0, $vi16
    andi $t0, $t0, 0x80
    .word 0x15000069 /* bnez $t0, .L00134AAC */
    vnop
    vsub.xz $vf5, $vf2, $vf1
    vsub.xz $vf6, $vf3, $vf1
    vsub.xz $vf7, $vf3, $vf2
    vaddw.x $vf8, $vf0, $vf4w
    vmul.xz $vf9, $vf5, $vf5
    vmul.xz $vf10, $vf5, $vf6
    vmul.xz $vf11, $vf6, $vf6
    vmul.xz $vf12, $vf7, $vf7
    vmul.x $vf8, $vf8, $vf8
    vaddz.x $vf9, $vf9, $vf9z
    vaddz.x $vf10, $vf10, $vf10z
    vaddz.x $vf11, $vf11, $vf11z
    vaddz.x $vf12, $vf12, $vf12z
    qmfc2.ni $t0, $vf9
    mtc1 $t0, $f1
    c.eq.s $f0, $f1
    .word 0x45010057 /* bc1t .L00134AAC */
    vaddw.x $vf13, $vf0, $vf0w
    vdiv $Q, $vf10x, $vf9x
    vsub.x $vf11, $vf11, $vf8
    vsub.x $vf12, $vf12, $vf8
    qmfc2.ni $t0, $vf13
    mtc1 $t0, $f1
    vadda.xz $ACC, $vf1, $vf0
    vwaitq
    vmaddq.xz $vf10, $vf5, $Q
    vaddq.x $vf14, $vf0, $Q
    vnop
    vnop
    vsub.xz $vf15, $vf3, $vf10
    vnop
    vnop
    vnop
    vaddz.x $vf16, $vf0, $vf15z
    vnop
    vadda.x $ACC, $vf8, $vf0
    vmsuba.x $ACC, $vf15, $vf15
    vmsubz.x $vf15, $vf16, $vf15z
    vnop
    vnop
    vnop
    qmfc2.ni $t0, $vf15
    mtc1 $t0, $f2
    c.lt.s $f2, $f0
    .word 0x4501003B /* bc1t .L00134AAC */
    qmfc2.ni $t0, $vf11
    mtc1 $t0, $f2
    c.le.s $f2, $f0
    .word 0x4501000B /* bc1t .L001349FC */
    qmfc2.ni $t0, $vf12
    mtc1 $t0, $f2
    c.le.s $f2, $f0
    .word 0x45010007 /* bc1t .L001349FC */
    qmfc2.ni $t0, $vf14
    mtc1 $t0, $f2
    c.lt.s $f2, $f0
    .word 0x4501002F /* bc1t .L00134AAC */
    c.lt.s $f1, $f2
    .word 0x4501002D /* bc1t .L00134AAC */
    vnop
    addi $t0, $zero, 0x1
    sw $t0, 0x0($a0)
    vsub.xz $vf5, $vf3, $vf10
    vsub.xyz $vf1, $vf1, $vf1
    vnop
    vnop
    vmul.xz $vf6, $vf5, $vf5
    vnop
    vnop
    vnop
    vaddz.x $vf6, $vf6, $vf6z
    vnop
    vnop
    vnop
    qmfc2.ni $t0, $vf6
    mtc1 $t0, $f1
    c.eq.s $f0, $f1
    .word 0x45010019 /* bc1t .L00134AA8 */
    vnop
    .word 0x4A0603BD /* .word 0x4A0603BD # vsqrt $Q, $vf6x # 00000000 <InstrIdType: R5900_COP2_SPECIAL2> */
    vaddw.x $vf7, $vf0, $vf4w
    vnop
    vnop
    vnop
    vnop
    vwaitq
    vaddq.x $vf6, $vf0, $Q
    vsubq.x $vf7, $vf7, $Q
    vnop
    vnop
    vnop
    vnop
    vnop
    vnop
    vnop
    vdiv $Q, $vf7x, $vf6x
    vnop
    vnop
    vnop
    vnop
    vnop
    vwaitq
    vmulq.xz $vf1, $vf5, $Q
    sqc2 $vf1, 0x0($v0)
    lw $v0, 0x0($a0)
    jr $ra
    nop
}
