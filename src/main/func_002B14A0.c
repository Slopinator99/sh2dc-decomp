/* _SetTLBEntry (kernel): named after the public Sony SDK function that does the same */
asm void _SetTLBEntry(void) {
    addiu $v1, $zero, 0x56
    syscall 0
    jr $ra
    nop
}
