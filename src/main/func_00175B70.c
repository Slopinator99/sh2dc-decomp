/* shQzero (src/SH2_common/sh_vu0.c, beta debug symbols, exact) */
asm void func_00175B70(void) {
    .word 0x10A0002E /* beqz $a1, .L00175C2C */
    andi $t6, $a0, 0xF
    .word 0x11C0000D /* beqz $t6, .L00175BB0 */
    addi $t7, $zero, 0x10
    sub $t6, $t7, $t6
    slt $t7, $a1, $t6
    .word 0x55E00021 /* bnel $t7, $zero, .L00175C10 */
    add $t6, $a1, $zero
    sub $a1, $a1, $t6
    sb $zero, 0x0($a0)
    addi $t6, $t6, -0x1
    addiu $a0, $a0, 0x1
    nop
    nop
    .word 0x15C0FFFA /* bnez $t6, .L00175B94 */
    nop
    srl $t6, $a1, 6
    .word 0x11C00008 /* beqz $t6, .L00175BD8 */
    nop
    addiu $t6, $t6, -0x1
    sq $zero, 0x0($a0)
    sq $zero, 0x10($a0)
    sq $zero, 0x20($a0)
    sq $zero, 0x30($a0)
    .word 0x15C0FFFA /* bnez $t6, .L00175BBC */
    addiu $a0, $a0, 0x40
    andi $t6, $a1, 0x3F
    srl $t6, $t6, 4
    .word 0x11C00008 /* beqz $t6, .L00175C04 */
    nop
    sq $zero, 0x0($a0)
    addiu $t6, $t6, -0x1
    addiu $a0, $a0, 0x10
    nop
    nop
    .word 0x15C0FFFA /* bnez $t6, .L00175BE8 */
    nop
    andi $t6, $a1, 0xF
    .word 0x11C00008 /* beqz $t6, .L00175C2C */
    nop
    sb $zero, 0x0($a0)
    addiu $t6, $t6, -0x1
    addiu $a0, $a0, 0x1
    nop
    nop
    .word 0x15C0FFFA /* bnez $t6, .L00175C10 */
    nop
    jr $ra
    nop
}
