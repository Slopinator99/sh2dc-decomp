/* CFLAGS: -O1,p */
/* shSetMiniMaxN (src/SH2_common/sh_vu0.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void func_001759D0(void) {
    addi $t7, $a3, -1
    lqc2 $vf5, 0x0($a2)
    .word 0x19E00008 /* blez $t7, .L001759FC */
    vmove.xyzw $vf6, $vf5
    lqc2 $vf4, 0x0($a2)
    vmini.xyzw $vf5, $vf5, $vf4
    vmax.xyzw $vf6, $vf6, $vf4
    addi $t7, $t7, -1
    addiu $a2, $a2, 0x10
    .word 0x15E0FFFA /* bnez $t7, .L001759E0 */
    nop
    sqc2 $vf5, 0x0($a0)
    jr $ra
    sqc2 $vf6, 0x0($a1)
}
