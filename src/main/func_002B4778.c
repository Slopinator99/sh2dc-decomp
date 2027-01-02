/* mpegCopyLumaHalfY: a name of ours, the original name is not known */
asm void mpegCopyLumaHalfY(void) {
    pnor $t9, $zero, $zero
    psrlh $t9, $t9, 15
    lw $a1, 0x14($a0)
    lw $a2, 0x18($a0)
    lw $a3, 0x8($a0)
    lw $t6, 0x0($a0)
    lw $t5, 0x4($a0)
    lw $t8, 0x10($a0)
    lq $t0, 0x0($a1)
    sll $t4, $t8, 1
    lq $t1, 0x0($a2)
    mtsab $t5, 0x0
    qfsrv $t2, $t1, $t0
    pextlb $t0, $zero, $t2
    addiu $t3, $zero, -0x1
    .word 0x10E00015 /* beqz $a3, .L002B480C */
    pextub $t1, $zero, $t2
    addu $a1, $a1, $t8
    addu $a2, $a2, $t8
    lq $t2, 0x0($a1)
    lq $t7, 0x0($a2)
    qfsrv $v0, $t7, $t2
    pextlb $t2, $zero, $v0
    addi $a3, $a3, -0x1
    pextub $t7, $zero, $v0
    paddh $v0, $t0, $t2
    paddh $v1, $t1, $t7
    por $t0, $t2, $zero
    por $t1, $t7, $zero
    paddh $v0, $v0, $t9
    paddh $v1, $v1, $t9
    psrlh $v0, $v0, 1
    psrlh $v1, $v1, 1
    sq $v0, 0x0($t6)
    sq $v1, 0x10($t6)
    .word 0x1CE0FFED /* bgtz $a3, .L002B47BC */
    addu $t6, $t6, $t4
    addiu $a1, $a1, 0x80
    addiu $a2, $a2, 0x80
    lw $a3, 0xC($a0)
    and $t2, $t3, $a3
    .word 0x1540FFE7 /* bnez $t2, .L002B47BC */
    daddu $t3, $zero, $zero
    jr $ra
    nop
}
