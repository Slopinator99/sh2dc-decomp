/* iGetTLBEntry (kernel): named after the public Sony SDK function that does the same */
asm void iGetTLBEntry(void) {
    addiu $v1, $zero, -0x57
    syscall 0
    jr $ra
    nop
}
