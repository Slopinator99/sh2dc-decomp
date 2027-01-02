/* mpegCopyLuma: a name of ours, the original name is not known */
asm void mpegCopyLuma(void) {
    lw $a1, 0x14($a0)
    lw $a2, 0x18($a0)
    lw $a3, 0x8($a0)
    lw $t6, 0x0($a0)
    lw $t5, 0x4($a0)
    lw $t4, 0x10($a0)
    sll $t3, $t4, 1
    addiu $t7, $zero, -0x1
    mtsab $t5, 0x0
    lq $t0, 0x0($a1)
    addi $a3, $a3, -0x1
    lq $t1, 0x0($a2)
    addu $a1, $a1, $t4
    qfsrv $t2, $t1, $t0
    pextlb $t0, $zero, $t2
    pextub $t1, $zero, $t2
    sq $t0, 0x0($t6)
    addu $a2, $a2, $t4
    sq $t1, 0x10($t6)
    .word 0x1CE0FFF5 /* bgtz $a3, .L002B468C */
    addu $t6, $t6, $t3
    addiu $a1, $a1, 0x80
    addiu $a2, $a2, 0x80
    lw $a3, 0xC($a0)
    and $t2, $t7, $a3
    .word 0x1540FFEF /* bnez $t2, .L002B468C */
    daddu $t7, $zero, $zero
    jr $ra
    nop
}
