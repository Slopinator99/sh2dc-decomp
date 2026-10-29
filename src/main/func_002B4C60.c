asm void func_002B4C60(void) {
    lw $a1, 0x14($a0)
    lw $a2, 0x18($a0)
    lw $a3, 0x8($a0)
    lw $t6, 0x0($a0)
    lw $t5, 0x4($a0)
    lw $t1, 0x10($a0)
    sll $t0, $t1, 1
    addiu $t3, $zero, -0x1
    mtsab $t5, 0x0
    lq $t2, 0x0($a1)
    lq $t7, 0x0($a2)
    qfsrv $v0, $t7, $t2
    pextlb $t2, $zero, $v0
    pextub $t7, $zero, $v0
    lq $v0, 0x0($t6)
    lq $v1, 0x10($t6)
    paddh $v0, $v0, $t2
    paddh $v1, $v1, $t7
    pnor $t9, $zero, $zero
    psrlh $t9, $t9, 15
    paddh $t2, $v0, $t9
    psrlh $v0, $t2, 1
    paddh $t2, $v1, $t9
    psrlh $v1, $t2, 1
    sq $v0, 0x0($t6)
    sq $v1, 0x10($t6)
    addi $a3, $a3, -0x1
    addu $a1, $a1, $t1
    addu $t6, $t6, $t0
    .word 0x1CE0FFEB /* bgtz $a3, .L002B4C84 */
    addu $a2, $a2, $t1
    addiu $a1, $a1, 0x80
    addiu $a2, $a2, 0x80
    lw $a3, 0xC($a0)
    and $t4, $t3, $a3
    .word 0x1580FFE5 /* bnez $t4, .L002B4C84 */
    daddu $t3, $zero, $zero
    jr $ra
    nop
}
