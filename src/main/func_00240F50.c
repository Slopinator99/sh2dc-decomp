/* sd3dSumStereo: a name of ours, the original name is not known */
asm void sd3dSumStereo(void) {
    addiu $sp, $sp, -0x80
    sd $s7, 0x70($sp)
    sd $s6, 0x60($sp)
    sd $s5, 0x50($sp)
    sd $s4, 0x40($sp)
    sd $s3, 0x30($sp)
    sd $s2, 0x20($sp)
    sd $s1, 0x10($sp)
    sd $s0, 0x0($sp)
    sra $a0, $a0, 8
    lw $s1, 0x0($t0)
    .word 0x10040068 /* beq $zero, $a0, .L00241120 */
    lw $s2, 0x8($t0)
    lw $s3, 0x4($t0)
    sll $s2, $s2, 2
    sll $s3, $s3, 2
    add $t8, $s1, $s2
    add $t9, $s1, $s3
    addi $t3, $a1, -0x670
    addiu $v0, $zero, 0x1D1F
    subu $s1, $t3, $a2
    addiu $v1, $zero, 0x3A3D
    .word 0x06210002 /* bgez $s1, .L00240FB4 */
    pcpyld $v0, $v0, $v0
    addu $t3, $s1, $a3
    pcpyld $v1, $v1, $v1
    pcpyh $v0, $v0
    pcpyh $v1, $v1
    addiu $a1, $zero, 0x14CD
    addiu $t1, $zero, 0x299A
    pcpyld $a1, $a1, $a1
    pcpyld $t1, $t1, $t1
    pcpyh $a1, $a1
    pcpyh $t1, $t1
    addi $s7, $zero, 0x20
    subu $s1, $t3, $a3
    .word 0x06200002 /* bltz $s1, .L00240FEC */
    addi $t4, $t3, 0x10
    addu $t3, $s1, $a2
    subu $s1, $t4, $a3
    .word 0x06200002 /* bltz $s1, .L00240FFC */
    addi $t5, $t3, 0x20
    addu $t4, $s1, $a2
    subu $s1, $t5, $a3
    .word 0x06200002 /* bltz $s1, .L0024100C */
    addi $t6, $t3, 0xB0
    addu $t5, $s1, $a2
    subu $s1, $t6, $a3
    .word 0x06200002 /* bltz $s1, .L0024101C */
    addi $t7, $t3, 0xC0
    addu $t6, $s1, $a2
    subu $s1, $t7, $a3
    .word 0x06200002 /* bltz $s1, .L0024102C */
    addi $s0, $t3, 0xD0
    addu $t7, $s1, $a2
    subu $s1, $s0, $a3
    .word 0x06200002 /* bltz $s1, .L0024103C */
    mtsab $zero, 0x2
    addu $s0, $s1, $a2
    lq $s1, 0x0($t3)
    lq $s2, 0x0($t4)
    qfsrv $s3, $s2, $s1
    lq $s4, 0x0($t7)
    lq $s5, 0x0($s0)
    pmulth $zero, $v0, $s3
    mtsab $zero, 0x4
    qfsrv $s3, $s2, $s1
    lq $s1, 0x0($t5)
    addi $s7, $s7, -0x1
    pmaddh $zero, $v0, $s3
    mtsab $zero, 0x8
    qfsrv $s3, $s5, $s4
    addi $t3, $t3, 0x10
    pmaddh $zero, $t1, $s3
    pmflo $s5
    pmfhi $s6
    mtsab $zero, 0xA
    qfsrv $s2, $s1, $s2
    psraw $s5, $s5, 11
    psraw $s6, $s6, 11
    lq $s3, 0x0($t6)
    pmtlo $s5
    pmthi $s6
    pmfhl.sh $s5
    mtsab $zero, 0x2
    qfsrv $s4, $s4, $s3
    pmulth $zero, $v1, $s2
    pmaddh $zero, $a1, $s3
    pmaddh $zero, $a1, $s4
    pmflo $s1
    pmfhi $s2
    psraw $s1, $s1, 11
    psraw $s2, $s2, 11
    pmtlo $s1
    pmthi $s2
    pmfhl.sh $s1
    lq $s6, 0x0($t8)
    lq $s2, 0x200($t8)
    psrah $s6, $s6, 1
    psrah $s2, $s2, 1
    paddsh $s6, $s5, $s6
    paddsh $s2, $s1, $s2
    sq $s6, 0x0($t8)
    sq $s2, 0x200($t8)
    .word 0x1417FFBA /* bne $zero, $s7, .L00240FDC */
    addiu $t8, $t8, 0x10
    subu $s1, $t8, $t9
    addi $a0, $a0, -0x1
    .word 0x06200005 /* bltz $s1, .L00241118 */
    lw $s2, 0xC($t0)
    andi $s2, $s2, 0x1
    .word 0x16400004 /* bnez $s2, .L00241120 */
    nop
    lw $t8, 0x0($t0)
    .word 0x1404FFAF /* bne $zero, $a0, .L00240FD8 */
    addiu $t8, $t8, 0x200
    ld $s7, 0x70($sp)
    ld $s6, 0x60($sp)
    ld $s5, 0x50($sp)
    ld $s4, 0x40($sp)
    ld $s3, 0x30($sp)
    ld $s2, 0x20($sp)
    ld $s1, 0x10($sp)
    ld $s0, 0x0($sp)
    jr $ra
    addiu $sp, $sp, 0x80
}
