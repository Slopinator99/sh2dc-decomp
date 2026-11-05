/* shRotMatrixY (src/SH2_common/sh_vu0.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void sh_ecossin(void);
void sh_mulmatrix(void);
asm void shRotMatrixY(void) {
    por $t5, $zero, $ra
    jal sh_ecossin
    vsub.xyzw $vf6, $vf6, $vf6
    vmove.xyzw $vf7, $vf6
    vmove.xyzw $vf8, $vf6
    vaddw.y $vf7, $vf0, $vf0w
    vmove.xyzw $vf9, $vf0
    vsuby.z $vf6, $vf0, $vf4y
    vaddx.x $vf6, $vf0, $vf4x
    vaddy.x $vf8, $vf0, $vf4y
    jal sh_mulmatrix
    vaddx.z $vf8, $vf0, $vf4x
    jr $t5
    nop
}
