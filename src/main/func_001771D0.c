/* ot_check (src/Fog/spack.c, beta debug symbols, exact) */
extern char D_0064D7E0[];
asm void func_001771D0(void) {
    la $t5, D_0064D7E0
    lw $t0, 0x8($t5)
    lw $t1, 0x0($t5)
    lw $t3, 0x20($t5)
    addi $t0, $t0, 0x2
    lw $t5, 0x34($t5)
    sll $t6, $t0, 2
    sll $t7, $t0, 1
    addu $t1, $t1, $t6
    addu $t5, $t5, $t7
    lw $t2, 0x0($t1)
    xor $t4, $t4, $t4
    .word 0x11400008 /* beqz $t2, .L00177228 */
    nop
    lh $t6, 0x2($t2)
    addi $t4, $t4, 0x1
    .word 0x11C00004 /* beqz $t6, .L00177228 */
    sll $t7, $t6, 4
    addu $t2, $t3, $t7
    .word 0x1000FFFA /* b .L0017720C */
    nop
    sh $t4, 0x0($t5)
    addi $t0, $t0, -0x1
    addiu $t1, $t1, -0x4
    .word 0x0501FFF1 /* bgez $t0, .L001771FC */
    addiu $t5, $t5, -0x2
    jr $ra
    nop
}
