/* shAtanV (src/SH2_common/sh_vu0.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void shAtan_asm(void);
asm void shAtanV(void) {
    por $t6, $zero, $ra
    jal shAtan_asm
    lqc2 $vf4, 0x0($a0)
    qmfc2.ni $t7, $vf4
    jr $t6
    mtc1 $t7, $f0
}
