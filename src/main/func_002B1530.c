/* ExpandScratchPad (kernel): named after the public Sony SDK function that does the same */
asm void ExpandScratchPad(void) {
    addiu $v1, $zero, 0x59
    syscall 0
    jr $ra
    nop
}
