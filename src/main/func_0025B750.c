/* HH_ClassWrapper_MemoryCopy128Align_DesignateCycle (src/Effect2/hh_class_wrapper.c, beta debug symbols, exact) */
asm void HH_ClassWrapper_MemoryCopy128Align_DesignateCycle(void) {
    paddub $v0, $zero, $zero
    addiu $t4, $zero, 0x10
    multu $t0, $t4
    nop
    nop
    mflo $t0
    addu $t5, $a3, $zero
    lq $t4, 0x0($a1)
    sq $t4, 0x0($a0)
    addi $a1, $a1, 0x10
    addi $a0, $a0, 0x10
    addi $t5, $t5, -0x1
    .word 0x1DA0FFFA /* bgtz $t5, .L0025B76C */
    nop
    addu $a1, $a1, $t0
    addu $a0, $a0, $t0
    addi $a2, $a2, -0x1
    .word 0x1CC0FFF4 /* bgtz $a2, .L0025B768 */
    nop
    jr $ra
    nop
}
