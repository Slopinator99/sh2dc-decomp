/* shFill (src/SH2_common/sh_vu0.c, beta debug symbols, exact) */
asm void func_00175C40(void) {
    .word 0x10C0002B /* beqz $a2, .L00175CF0 */
    pextlw $a1, $a1, $a1
    andi $t6, $a0, 0x3
    pextlw $a1, $a1, $a1
    .word 0x11C0000D /* beqz $t6, .L00175C88 */
    addi $t7, $zero, 0x4
    sub $t6, $t7, $t6
    slt $t7, $a2, $t6
    .word 0x55E0001C /* bnel $t7, $zero, .L00175CD4 */
    add $t6, $a2, $zero
    sub $a2, $a2, $t6
    sw $a1, 0x0($a0)
    addi $t6, $t6, -0x1
    addiu $a0, $a0, 0x4
    nop
    nop
    .word 0x15C0FFFA /* bnez $t6, .L00175C6C */
    nop
    srl $t7, $a0, 24
    addi $t7, $t7, -0x7
    .word 0x11E00003 /* beqz $t7, .L00175CA0 */
    slti $t6, $a2, 0x9B0
    lui $t7, (0x20000000 >> 16)
    movn $t7, $zero, $t6
    srl $t6, $a2, 4
    .word 0x11C00008 /* beqz $t6, .L00175CC8 */
    addu $a0, $a0, $t7
    addiu $t6, $t6, -0x1
    sq $a1, 0x0($a0)
    sq $a1, 0x10($a0)
    sq $a1, 0x20($a0)
    sq $a1, 0x30($a0)
    .word 0x15C0FFFA /* bnez $t6, .L00175CAC */
    addiu $a0, $a0, 0x40
    andi $t6, $a2, 0xF
    .word 0x11C00008 /* beqz $t6, .L00175CF0 */
    nop
    sw $a1, 0x0($a0)
    addiu $t6, $t6, -0x1
    addiu $a0, $a0, 0x4
    nop
    nop
    .word 0x15C0FFFA /* bnez $t6, .L00175CD4 */
    nop
    jr $ra
    nop
}
