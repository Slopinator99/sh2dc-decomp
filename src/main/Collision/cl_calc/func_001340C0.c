/* clCalcPlaneEquation (src/Collision/cl_calc.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void clCalcPlaneEquation(void) {
    addiu $v1, $a0, 0x10
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x10($v1)
    lqc2 $vf6, 0x20($v1)
    vsub.xyzw $vf7, $vf5, $vf4
    vsub.xyzw $vf5, $vf6, $vf5
    vsub.w $vf6, $vf6, $vf6
    vopmula.xyz $ACC, $vf5, $vf7
    vopmsub.xyz $vf6, $vf7, $vf5
    vmul.xyz $vf4, $vf6, $vf4
    vaddy.x $vf4, $vf4, $vf4y
    vaddz.x $vf4, $vf4, $vf4z
    vsub.w $vf6, $vf6, $vf6
    vsubx.w $vf6, $vf6, $vf4x
    sqc2 $vf6, 0x0($a1)
    jr $ra
    nop
}
