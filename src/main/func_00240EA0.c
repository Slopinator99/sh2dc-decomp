/* sd3dCopyStereo: a name of ours, the original name is not known */
asm void sd3dCopyStereo(void) {
    addiu $sp, $sp, -0x50
    daddu $v1, $a0, $zero
    sd $s7, 0x40($sp)
    daddu $v0, $a1, $zero
    sd $s6, 0x30($sp)
    sd $s3, 0x20($sp)
    sd $s2, 0x10($sp)
    sd $s1, 0x0($sp)
    sra $v1, $v1, 8
    lw $s1, 0x0($v0)
    .word 0x10030095 /* beq $zero, $v1, .L00241120 */
    lw $s2, 0x8($v0)
    lw $s3, 0x4($v0)
    sll $s2, $s2, 2
    sll $s3, $s3, 2
    add $t8, $s1, $s2
    add $t9, $s1, $s3
    addi $s7, $zero, 0x20
    addi $s7, $s7, -0x1
    lq $s6, 0x0($t8)
    lq $s2, 0x200($t8)
    psrah $s6, $s6, 1
    psrah $s2, $s2, 1
    sq $s6, 0x0($t8)
    sq $s2, 0x200($t8)
    .word 0x1417FFF8 /* bne $zero, $s7, .L00240EE8 */
    addiu $t8, $t8, 0x10
    subu $s1, $t8, $t9
    addi $v1, $v1, -0x1
    .word 0x06200005 /* bltz $s1, .L00240F2C */
    lw $s2, 0xC($v0)
    andi $s2, $s2, 0x1
    .word 0x16400004 /* bnez $s2, .L00240F34 */
    nop
    lw $t8, 0x0($v0)
    .word 0x1403FFED /* bne $zero, $v1, .L00240EE4 */
    addiu $t8, $t8, 0x200
    ld $s7, 0x40($sp)
    ld $s6, 0x30($sp)
    ld $s3, 0x20($sp)
    ld $s2, 0x10($sp)
    ld $s1, 0x0($sp)
    jr $ra
    addiu $sp, $sp, 0x50
}
