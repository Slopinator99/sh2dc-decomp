/* shRandV_Scale (src/SH2_common/sh_vu0.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void shRandV_asm(void);
asm void shRandV_Scale(void) {
    por $t2, $zero, $ra
    jal shRandV_asm
    vsub.w $vf6, $vf6, $vf6
    vadd.xyz $vf4, $vf4, $vf4
    mfc1 $t7, $f12
    vsubw.xyz $vf4, $vf4, $vf0w
    qmtc2.ni $t7, $vf5
    vmulx.xyz $vf6, $vf4, $vf5x
    jr $t2
    sqc2 $vf6, 0x0($a0)
}
