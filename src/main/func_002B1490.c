/* iPutTLBEntry (kernel): named after the public Sony SDK function that does the same */
asm void iPutTLBEntry(void) {
    addiu $v1, $zero, -0x55
    syscall 0
    jr $ra
    nop
}
