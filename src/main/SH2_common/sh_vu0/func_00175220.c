/* shAtan2 (src/SH2_common/sh_vu0.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void shAtan_asm(void);
asm void shAtan2(void) {
    mfc1 $t6, $f12
    mfc1 $t7, $f13
    por $t5, $zero, $ra
    pcpyld $t7, $t6, $t7
    jal shAtan_asm
    qmtc2.ni $t7, $vf4
    qmfc2.ni $t7, $vf4
    jr $t5
    mtc1 $t7, $f0
}
