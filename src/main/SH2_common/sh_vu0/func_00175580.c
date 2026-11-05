/* shSinCosV (src/SH2_common/sh_vu0.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void sh_ecossin(void);
asm void shSinCosV(void) {
    por $t5, $zero, $ra
    jal sh_ecossin
    nop
    vaddx.z $vf4, $vf0, $vf4x
    vaddy.x $vf4, $vf0, $vf4y
    vsub.yw $vf4, $vf0, $vf0
    jr $t5
    sqc2 $vf4, 0x0($a0)
}
