/* animeApplyMatrix: a name of ours, the original name is not known */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void animeApplyMatrix(void) {
    lqc2 $vf4, 0x0($a1)
    lqc2 $vf5, 0x10($a1)
    lqc2 $vf6, 0x20($a1)
    lqc2 $vf7, 0x30($a1)
    lqc2 $vf8, 0x0($a2)
    vmulax.xyzw $ACC, $vf4, $vf8x
    vmadday.xyzw $ACC, $vf5, $vf8y
    vmaddaz.xyzw $ACC, $vf6, $vf8z
    vmaddw.xyzw $vf8, $vf7, $vf0w
    sqc2 $vf8, 0x0($a0)
    jr $ra
    nop
}
