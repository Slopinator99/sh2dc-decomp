/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void func_002BDC00(void) {
    lqc2 $vf4, 0x0($a1)
    lqc2 $vf5, 0x0($a2)
    vopmula.xyz $ACC, $vf4, $vf5
    vopmsub.xyz $vf6, $vf5, $vf4
    vsub.w $vf6, $vf6, $vf6
    jr $ra
    sqc2 $vf6, 0x0($a0)
}
