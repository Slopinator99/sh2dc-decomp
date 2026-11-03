/* spkSetOT (src/Fog/spack.c, beta debug symbols, align) */
extern char D_0064D7E0[];
asm void func_00176920(void) {
    la $t0, D_0064D7E0
    lw $t1, 0x24($t0)
    addiu $t3, $t1, 0x10
    lw $t2, 0x8($t1)
    sw $t3, 0x24($t0)
    lui $t3, (0xFFFF0000 >> 16)
    lui $t4, (0x80000000 >> 16)
    and $t5, $t2, $t3
    lw $t6, 0x14($t0)
    .word 0x15AC0007 /* bne $t5, $t4, .L00176968 */
    sh $zero, 0x2($t1)
    andi $t4, $t2, 0xFFFF
    lw $t5, 0x8($t0)
    xori $t4, $t4, 0xFFFF
    addi $t2, $t5, 0x2
    .word 0x10000019 /* b .L001769C8 */
    sw $t4, 0x8($t1)
    sltu $t4, $t2, $t6
    .word 0x15AB0005 /* bne $t5, $t3, .L00176984 */
    lw $t6, 0x18($t0)
    andi $t4, $t2, 0xFFFF
    addu $t2, $zero, $zero
    .word 0x10000012 /* b .L001769C8 */
    sw $t4, 0x8($t1)
    sltu $t5, $t6, $t2
    .word 0x55800001 /* bnel $t4, $zero, .L00176990 */
    sw $t2, 0x14($t0)
    lw $t4, 0x10($t0)
    .word 0x55A00001 /* bnel $t5, $zero, .L0017699C */
    sw $t2, 0x18($t0)
    subu $t2, $t2, $t4
    sb $zero, 0xB($t1)
    lw $t4, 0xC($t0)
    lw $t5, 0x8($t0)
    .word 0x59400002 /* blezl $t2, .L001769B8 */
    addu $t2, $zero, $zero
    srlv $t2, $t2, $t4
    sltu $t6, $t5, $t2
    .word 0x55C00001 /* bnel $t6, $zero, .L001769C4 */
    addu $t2, $zero, $t5
    addiu $t2, $t2, 0x1
    lw $t3, 0x0($t0)
    sll $t5, $t2, 2
    lw $t4, 0x4($t0)
    addu $t3, $t3, $t5
    addu $t4, $t4, $t5
    lw $t6, 0x0($t3)
    .word 0x51C00006 /* beql $t6, $zero, .L001769FC */
    sw $t1, 0x0($t3)
    lw $t5, 0x20($t0)
    lw $t6, 0x0($t4)
    subu $t5, $t1, $t5
    srl $t5, $t5, 4
    sh $t5, 0x2($t6)
    jr $ra
    sw $t1, 0x0($t4)
}
