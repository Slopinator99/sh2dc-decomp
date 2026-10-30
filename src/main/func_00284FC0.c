/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void func_00284FC0(void) {
    lqc2 $vf4, 0x0($a1)
    lqc2 $vf5, 0x0($a2)
    vadd.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    jr $ra
    nop
}
