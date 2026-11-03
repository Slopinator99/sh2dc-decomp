/* shRotVectorY (src/SH2_common/sh_vu0.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void func_00175350(void);
asm void func_001755D0(void) {
    por $t5, $zero, $ra
    jal func_00175350
    lqc2 $vf7, 0x0($a1)
    vadd.x $vf5, $vf0, $vf4
    vsuby.z $vf5, $vf0, $vf4y
    vaddy.x $vf6, $vf0, $vf4y
    vaddx.z $vf6, $vf0, $vf4x
    vmulax.xz $ACC, $vf5, $vf7x
    vmaddz.xz $vf7, $vf6, $vf7z
    jr $t5
    sqc2 $vf7, 0x0($a0)
}
