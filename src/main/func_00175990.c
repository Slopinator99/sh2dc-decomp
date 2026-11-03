/* shCreateNormal (src/SH2_common/sh_vu0.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void shCreateNormal(void) {
    lqc2 $vf5, 0x0($a1)
    lqc2 $vf6, 0x0($a3)
    lqc2 $vf7, 0x0($a2)
    vsub.xyzw $vf6, $vf6, $vf5
    vsub.xyzw $vf7, $vf7, $vf5
    vopmula.xyz $ACC, $vf6, $vf7
    vopmsub.xyz $vf4, $vf7, $vf6
    vmul.xyz $vf5, $vf4, $vf4
    vaddy.x $vf5, $vf5, $vf5y
    vaddz.x $vf5, $vf5, $vf5z
    vrsqrt $Q, $vf0w, $vf5x
    vsub.w $vf4, $vf4, $vf4
    vwaitq
    vmulq.xyz $vf4, $vf4, $Q
    jr $ra
    sqc2 $vf4, 0x0($a0)
}
