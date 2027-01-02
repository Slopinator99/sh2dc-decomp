/* DIntr (kernel): named after the public Sony SDK function that does the same */
asm void DIntr(void) {
    mfc0 $v1, $12
    lui $v0, (0x10000 >> 16)
    and $v1, $v1, $v0
    .word 0x1060000B /* beqz $v1, .L002B1B1C */
    sltu $a0, $zero, $v1
    nop
    di
    sync.p
    mfc0 $v0, $12
    lui $v1, (0x10000 >> 16)
    and $v0, $v0, $v1
    .word 0x1440FFFA /* bnez $v0, .L002B1AF8 */
    nop
    jr $ra
    daddu $v0, $a0, $zero
    daddu $a0, $zero, $zero
    jr $ra
    daddu $v0, $a0, $zero
}
