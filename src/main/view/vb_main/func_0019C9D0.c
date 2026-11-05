/* vbApplyMatrixWithoutTr (src/view/vb_main.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void vbApplyMatrixWithoutTr(void) {
    lqc2 $vf4, 0x0($a2)
    lqc2 $vf5, 0x0($a1)
    lqc2 $vf6, 0x10($a1)
    vmulax.xyzw $ACC, $vf5, $vf4x
    lqc2 $vf5, 0x20($a1)
    vmadday.xyzw $ACC, $vf6, $vf4y
    vmaddaz.xyzw $ACC, $vf5, $vf4z
    vmaddw.xyzw $vf4, $vf0, $vf4w
    sqc2 $vf4, 0x0($a0)
    jr $ra
    nop
}
