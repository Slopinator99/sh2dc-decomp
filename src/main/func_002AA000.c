/* iWakeupThread (kernel): named after the public Sony SDK function that does the same */
void _iWakeupThread(void);
void iSignalSema(void);
asm void iWakeupThread(void) {
    addiu $sp, $sp, -0x20
    sd $ra, 0x10($sp)
    sd $s0, 0x0($sp)
    addiu $v1, $zero, -0x2F
    syscall 0
    daddu $s0, $v0, $zero
    .word 0x12040005 /* beq $s0, $a0, .L002AA030 */
    sltiu $v0, $s0, 0x100
    jal _iWakeupThread
    nop
    .word 0x10000017 /* b .L002AA088 */
    ld $ra, 0x10($sp)
    .word 0x10400004 /* beqz $v0, .L002AA044 */
    .word 0x3C02003B /* lui $v0, %hi(D_003B11A0) */
    .word 0x8C4311A0 /* lw $v1, %lo(D_003B11A0)($v0) */
    .word 0x14600003 /* bnez $v1, .L002AA04C */
    .word 0x3C0301F2 /* lui $v1, %hi(D_01F1D868) */
    .word 0x1000000F /* b .L002AA084 */
    addiu $v0, $zero, -0x1
    .word 0x3C0501F2 /* lui $a1, %hi(D_01F1D860) */
    .word 0x2463D868 /* addiu $v1, $v1, %lo(D_01F1D868) */
    .word 0x8CA4D860 /* lw $a0, %lo(D_01F1D860)($a1) */
    lw $v0, 0x4($v1)
    andi $v0, $v0, 0x1FF
    sll $a2, $v0, 1
    addiu $v0, $v0, 0x1
    addu $a1, $v1, $a2
    sw $v0, 0x4($v1)
    daddu $v1, $a1, $zero
    sb $zero, 0x8($a1)
    jal iSignalSema
    sb $s0, 0x9($v1)
    daddu $v0, $s0, $zero
    ld $ra, 0x10($sp)
    ld $s0, 0x0($sp)
    jr $ra
    addiu $sp, $sp, 0x20
}
