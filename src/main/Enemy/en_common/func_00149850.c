/* enGetSkeletonVector (src/Enemy/en_common.c, beta debug symbols, fill) */
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
asm void enGetSkeletonVector(void) {
    lw $v1, 0x20($a1)
    lw $a3, 0xA0($v1)
    .word 0x10E00005 /* beqz $a3, .L00149870 */
    nop
    lw $v1, 0x4($v1)
    andi $v1, $v1, 0x10
    .word 0x14600004 /* bnez $v1, .L0014987C */
    nop
    sq $zero, 0x0($a0)
    .word 0x10000023 /* b .L00149904 */
    nop
    paddub $t0, $zero, $zero
    .word 0x10000003 /* b .L00149890 */
    nop
    lw $a3, 0x0($a3)
    addiu $t0, $t0, 0x1
    slt $at, $t0, $a2
    .word 0x10200004 /* beqz $at, .L001498A8 */
    nop
    lw $v1, 0x0($a3)
    .word 0x1460FFF9 /* bnez $v1, .L00149888 */
    nop
    addiu $v1, $a3, 0x10
    addiu $v1, $v1, 0x30
    lqc2 $vf4, 0x0($v1)
    vmove.w $vf4, $vf0
    sqc2 $vf4, 0x0($a0)
    lb $v1, 0xB($a1)
    slti $at, $v1, 0xA
    .word 0x1020000F /* beqz $at, .L00149904 */
    nop
    sw $zero, 0x8($a0)
    sw $zero, 0x0($a0)
    lwc1 $f1, 0x4($a0)
    lwc1 $f0, 0x84($a1)
    c.le.s $f1, $f0
    nop
    .word 0x45000006 /* bc1f .L00149900 */
    nop
    neg.s $f0, $f0
    c.lt.s $f1, $f0
    nop
    .word 0x45000002 /* bc1f .L00149904 */
    nop
    sw $zero, 0x4($a0)
    jr $ra
    nop
}
