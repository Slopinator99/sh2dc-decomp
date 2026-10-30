/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void func_00285030(void) {
    lqc2 $vf5, 0x0($a1)
    lqc2 $vf6, 0x0($a2)
    vsub.w $vf4, $vf0, $vf0
    vopmula.xyz $ACC, $vf5, $vf6
    vopmsub.xyz $vf4, $vf6, $vf5
    sqc2 $vf4, 0x0($a0)
    jr $ra
    nop
}
