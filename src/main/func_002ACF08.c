/* fsCallCallback: a name of ours, the original name is not known */
asm void fsCallCallback(void) {
    addiu $sp, $sp, -0x10
    lw $v0, 0x0($a1)
    .word 0x10400003 /* beqz $v0, .L002ACF20 */
    sd $ra, 0x0($sp)
    .word 0x0040F809 /* jalr $v0 */
    lw $a0, 0x4($a1)
    sync
    ei
    ld $ra, 0x0($sp)
    jr $ra
    addiu $sp, $sp, 0x10
}
