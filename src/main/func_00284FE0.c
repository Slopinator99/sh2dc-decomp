/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void func_00284FE0(void) {
    mfc1 $t7, $f12
    lqc2 $vf4, 0x0($a1)
    qmtc2.ni $t7, $vf5
    vmulx.xyzw $vf4, $vf4, $vf5x
    sqc2 $vf4, 0x0($a0)
    jr $ra
    nop
}
