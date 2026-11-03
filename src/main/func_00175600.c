/* shRotMatrixX (src/SH2_common/sh_vu0.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void func_00175350(void);
void func_001756B0(void);
asm void func_00175600(void) {
    por $t5, $zero, $ra
    jal func_00175350
    vsub.xyzw $vf6, $vf6, $vf6
    vmove.xyzw $vf7, $vf6
    vmove.xyzw $vf8, $vf6
    vaddw.x $vf6, $vf0, $vf0w
    vmove.xyzw $vf9, $vf0
    vaddy.z $vf7, $vf0, $vf4y
    vaddx.y $vf7, $vf0, $vf4x
    vsuby.y $vf8, $vf0, $vf4y
    jal func_001756B0
    vaddx.z $vf8, $vf0, $vf4x
    jr $t5
    nop
}
