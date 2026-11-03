/* shRandV_asm (src/SH2_common/sh_vu0.c, beta debug symbols, exact) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
extern char D_002D4898[];
asm void func_00175840(void) {
    la $t3, D_002D4898
    lui $t4, (0x41C64E6D >> 16)
    lw $t5, 0x0($t3)
    ori $t4, $t4, (0x41C64E6D & 0xFFFF)
    mult $t5, $t5, $t4
    addiu $t5, $t5, 0x3039
    dsll32 $t5, $t5, 1
    dsrl32 $t5, $t5, 1
    mult $t6, $t5, $t4
    addiu $t6, $t6, 0x3039
    dsll32 $t6, $t6, 1
    dsrl32 $t6, $t6, 1
    mult $t7, $t6, $t4
    lui $t4, (0x3F800000 >> 16)
    addiu $t7, $t7, 0x3039
    srl $t5, $t5, 8
    dsll32 $t7, $t7, 1
    srl $t6, $t6, 8
    dsrl32 $t7, $t7, 1
    .word 0x01AC6825 /* or $t5, $t5, $t4 */
    sw $t7, 0x0($t3)
    .word 0x01CC7025 /* or $t6, $t6, $t4 */
    srl $t7, $t7, 8
    qmtc2.ni $t5, $vf4
    qmtc2.ni $t6, $vf5
    .word 0x01EC7825 /* or $t7, $t7, $t4 */
    vaddx.y $vf4, $vf0, $vf5x
    qmtc2.ni $t7, $vf5
    vaddx.z $vf4, $vf0, $vf5x
    jr $ra
    vsubw.xyz $vf4, $vf4, $vf0w
}
