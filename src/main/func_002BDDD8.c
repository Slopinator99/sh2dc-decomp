/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void func_002BDDD8(void) {
    lqc2 $vf4, 0x0($a1)
    lqc2 $vf5, 0x0($a2)
    vmul.xyzw $vf6, $vf4, $vf5
    jr $ra
    sqc2 $vf6, 0x0($a0)
}
