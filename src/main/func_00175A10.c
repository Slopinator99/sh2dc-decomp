/* shScreenClipI (src/SH2_common/sh_vu0.c, beta debug symbols, exact) */
asm void func_00175A10(void) {
    lw $v0, 0x0($a0)
    sra $v0, $v0, 4
    addiu $v1, $v0, -0x800
    slt $t7, $v1, $zero
    neg $t6, $v1
    movn $v1, $t6, $t7
    slti $at, $v1, 0x101
    .word 0x14200004 /* bnez $at, .L00175A40 */
    nop
    addiu $v0, $zero, 0x1
    .word 0x1000001A /* b .L00175AA4 */
    nop
    lw $v0, 0x4($a0)
    sra $v0, $v0, 4
    addiu $v1, $v0, -0x800
    slt $t7, $v1, $zero
    neg $t6, $v1
    movn $v1, $t6, $t7
    slti $at, $v1, 0x101
    .word 0x14200004 /* bnez $at, .L00175A70 */
    nop
    addiu $v0, $zero, 0x1
    .word 0x1000000E /* b .L00175AA4 */
    nop
    lw $v0, 0xC($a0)
    sra $v1, $v0, 4
    slti $v0, $v1, 0x40
    .word 0x14400005 /* bnez $v0, .L00175A94 */
    nop
    ori $at, $zero, 0x8000
    slt $at, $v1, $at
    .word 0x14200004 /* bnez $at, .L00175AA0 */
    nop
    addiu $v0, $zero, 0x1
    .word 0x10000002 /* b .L00175AA4 */
    nop
    paddub $v0, $zero, $zero
    jr $ra
    nop
}
