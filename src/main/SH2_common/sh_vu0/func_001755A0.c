/* shSinCosV_Scale (src/SH2_common/sh_vu0.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void sh_ecossin(void);
asm void shSinCosV_Scale(void) {
    addiu $sp, $sp, -16
    por $t5, $zero, $ra
    jal sh_ecossin
    swc1 $f13, 0x0($sp)
    vaddx.z $vf4, $vf0, $vf4x
    lqc2 $vf5, 0x0($sp)
    vaddy.x $vf4, $vf0, $vf4y
    addiu $sp, $sp, 0x10
    vmulx.xz $vf4, $vf4, $vf5x
    vsub.yw $vf4, $vf0, $vf0
    jr $t5
    sqc2 $vf4, 0x0($a0)
}
