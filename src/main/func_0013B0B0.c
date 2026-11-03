/* Line2PlaneBoundaryCheckXZ (src/Collision/cl_main.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void Line2PlaneBoundaryCheckXZ(void) {
    lqc2 $vf1, 0x0($a0)
    lqc2 $vf2, 0x0($a1)
    lqc2 $vf3, 0x0($a2)
    lqc2 $vf4, 0x0($a3)
    lqc2 $vf5, 0x0($t0)
    lqc2 $vf6, 0x0($t1)
    vmax.xz $vf7, $vf3, $vf4
    vmax.xz $vf8, $vf5, $vf6
    vmini.xz $vf9, $vf3, $vf4
    vmini.xz $vf10, $vf5, $vf6
    vmax.xz $vf7, $vf7, $vf8
    vmini.xz $vf8, $vf1, $vf2
    vmini.xz $vf9, $vf9, $vf10
    vmax.xz $vf10, $vf1, $vf2
    vnop
    ctc2.ni $zero, $vi16
    vsub.xz $vf7, $vf7, $vf8
    vsub.xz $vf8, $vf10, $vf9
    vnop
    vnop
    vnop
    vnop
    vnop
    cfc2.ni $v0, $vi16
    andi $v0, $v0, 0x80
    jr $ra
    nop
}
