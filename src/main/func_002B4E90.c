/* mpegAverageChromaHalfY: a name of ours, the original name is not known */
asm void mpegAverageChromaHalfY(void) {
    pnor $t9, $zero, $zero
    psrlh $t9, $t9, 15
    lw $a1, 0x14($a0)
    lw $a2, 0x18($a0)
    lw $t6, 0x0($a0)
    lw $t5, 0x4($a0)
    lw $t4, 0x10($a0)
    addiu $t3, $zero, 0x1
    sll $t8, $t4, 1
    mtsab $t5, 0x0
    lw $a3, 0x8($a0)
    ld $t0, 0x0($a1)
    ld $t1, 0x0($a2)
    pcpyld $t0, $t1, $t0
    qfsrv $t0, $t0, $t0
    ori $t3, $t3, 0x8000
    .word 0x10E00016 /* beqz $a3, .L002B4F2C */
    pextlb $t7, $zero, $t0
    addu $a1, $a1, $t4
    addu $a2, $a2, $t4
    ld $t0, 0x0($a1)
    ld $t1, 0x0($a2)
    pcpyld $t0, $t1, $t0
    qfsrv $t0, $t0, $t0
    pextlb $t2, $zero, $t0
    addi $a3, $a3, -0x1
    paddh $t1, $t2, $t7
    por $t7, $t2, $zero
    paddh $t2, $t1, $t9
    psrlh $t2, $t2, 1
    lq $t0, 0x0($t6)
    paddh $t2, $t2, $t0
    pcgth $t1, $t2, $zero
    psrlh $t1, $t1, 15
    paddh $t2, $t2, $t1
    psrlh $t2, $t2, 1
    sq $t2, 0x0($t6)
    .word 0x1CE0FFEC /* bgtz $a3, .L002B4ED8 */
    addu $t6, $t6, $t8
    psrah $t2, $t3, 15
    addiu $a1, $a1, 0x140
    lw $a3, 0xC($a0)
    addiu $a2, $a2, 0x140
    and $t2, $t2, $a3
    .word 0x1540FFE5 /* bnez $t2, .L002B4ED8 */
    andi $t3, $t3, 0x7FFF
    lw $a1, 0x14($a0)
    lw $a2, 0x18($a0)
    lw $t6, 0x0($a0)
    addiu $a1, $a1, 0x40
    addiu $a2, $a2, 0x40
    addiu $t6, $t6, 0x80
    andi $t2, $t3, 0x1
    .word 0x1540FFD4 /* bnez $t2, .L002B4EB8 */
    andi $t3, $t3, 0xFFFE
    jr $ra
    nop
}
