/* shAtan2 (src/SH2_common/sh_vu0.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void func_00175250(void);
asm void func_00175220(void) {
    mfc1 $t6, $f12
    mfc1 $t7, $f13
    por $t5, $zero, $ra
    pcpyld $t7, $t6, $t7
    jal func_00175250
    qmtc2.ni $t7, $vf4
    qmfc2.ni $t7, $vf4
    jr $t5
    mtc1 $t7, $f0
}
