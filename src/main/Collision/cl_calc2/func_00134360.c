/* clCheckSubLineToPlane3 (src/Collision/cl_calc2.c, beta debug symbols, exact) */
asm void clCheckSubLineToPlane3(void) {
    addiu $v0, $a0, 0x10
    sw $zero, 0x0($a0)
    lqc2 $vf1, 0x0($a1)
    lqc2 $vf2, 0x0($a2)
    lqc2 $vf3, 0x0($a3)
    lqc2 $vf4, 0x0($t0)
    lqc2 $vf5, 0x0($t1)
    vmax.xyz $vf6, $vf3, $vf4
    vmini.xyz $vf7, $vf3, $vf4
    vmax.xyz $vf8, $vf1, $vf2
    vmini.xyz $vf9, $vf1, $vf2
    vmax.xyz $vf6, $vf6, $vf5
    vmini.xyz $vf7, $vf7, $vf5
    vnop
    vnop
    ctc2.ni $zero, $vi16
    vsub.xyz $vf6, $vf6, $vf9
    vsub.xyz $vf7, $vf8, $vf7
    vnop
    vnop
    vnop
    vnop
    vnop
    cfc2.ni $t0, $vi16
    andi $t0, $t0, 0x80
    .word 0x1500005A /* bnez $t0, .L00134530 */
    vsub.xyz $vf6, $vf4, $vf3
    vsub.xyz $vf7, $vf5, $vf3
    vsub.xyz $vf14, $vf2, $vf1
    vsub.xyz $vf15, $vf5, $vf4
    vsub.xyz $vf16, $vf3, $vf5
    vopmula.xyz $ACC, $vf7, $vf6
    vopmsub.xyz $vf8, $vf6, $vf7
    vsub.xyz $vf17, $vf1, $vf3
    vsub.xyz $vf18, $vf1, $vf4
    vsub.xyz $vf19, $vf1, $vf5
    vaddy.x $vf9, $vf0, $vf8y
    vaddz.x $vf10, $vf0, $vf8z
    vadda.x $ACC, $vf0, $vf0
    vmsuba.x $ACC, $vf8, $vf3
    vmsubay.x $ACC, $vf9, $vf3y
    vmsubz.x $vf11, $vf10, $vf3z
    vmula.x $ACC, $vf8, $vf1
    vmadday.x $ACC, $vf9, $vf1y
    vmaddz.x $vf12, $vf10, $vf1z
    vadda.x $ACC, $vf0, $vf11
    vmadda.x $ACC, $vf8, $vf2
    vmadday.x $ACC, $vf9, $vf2y
    vnop
    vnop
    ctc2.ni $zero, $vi16
    vmaddz.x $vf13, $vf10, $vf2z
    vadd.x $vf12, $vf12, $vf11
    vnop
    vnop
    vnop
    vnop
    vnop
    cfc2.ni $t0, $vi16
    andi $t0, $t0, 0x80
    .word 0x11000037 /* beqz $t0, .L00134530 */
    vopmula.xyz $ACC, $vf6, $vf14
    vopmsub.xyz $vf20, $vf14, $vf6
    sub.s $f0, $f0, $f0
    vopmula.xyz $ACC, $vf15, $vf14
    vopmsub.xyz $vf21, $vf14, $vf15
    vmul.xyz $vf20, $vf20, $vf17
    vopmula.xyz $ACC, $vf16, $vf14
    vopmsub.xyz $vf22, $vf14, $vf16
    vmul.xyz $vf21, $vf21, $vf18
    vaddy.x $vf20, $vf20, $vf20y
    vnop
    vmul.xyz $vf22, $vf22, $vf19
    vaddy.x $vf21, $vf21, $vf21y
    vaddz.x $vf20, $vf20, $vf20z
    vnop
    vaddy.x $vf22, $vf22, $vf22y
    vaddz.x $vf21, $vf21, $vf21z
    qmfc2.ni $t0, $vf20
    mtc1 $t0, $f1
    c.lt.s $f0, $f1
    .word 0x45010022 /* bc1t .L00134530 */
    vaddz.x $vf22, $vf22, $vf22z
    qmfc2.ni $t0, $vf21
    mtc1 $t0, $f1
    c.lt.s $f0, $f1
    .word 0x4501001D /* bc1t .L00134530 */
    qmfc2.ni $t0, $vf22
    mtc1 $t0, $f1
    c.lt.s $f0, $f1
    .word 0x45010019 /* bc1t .L00134530 */
    vmula.x $ACC, $vf8, $vf14
    vmadday.x $ACC, $vf9, $vf14y
    vmaddz.x $vf23, $vf10, $vf14z
    addi $t1, $zero, 0x1
    vnop
    vnop
    qmfc2.ni $t0, $vf23
    mtc1 $t0, $f1
    c.eq.s $f0, $f1
    .word 0x4501000D /* bc1t .L00134528 */
    vnop
    vdiv $Q, $vf12x, $vf23x
    vadda.xyz $ACC, $vf0, $vf1
    vnop
    vnop
    vnop
    vnop
    vnop
    vwaitq
    vmsubq.xyz $vf1, $vf14, $Q
    vnop
    vnop
    vnop
    sqc2 $vf1, 0x0($v0)
    sw $t1, 0x0($a0)
    lw $v0, 0x0($a0)
    jr $ra
    nop
}
