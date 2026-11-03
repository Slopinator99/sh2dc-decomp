/* shSinCosV (src/SH2_common/sh_vu0.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void func_00175350(void);
asm void func_00175580(void) {
    por $t5, $zero, $ra
    jal func_00175350
    nop
    vaddx.z $vf4, $vf0, $vf4x
    vaddy.x $vf4, $vf0, $vf4y
    vsub.yw $vf4, $vf0, $vf0
    jr $t5
    sqc2 $vf4, 0x0($a0)
}
