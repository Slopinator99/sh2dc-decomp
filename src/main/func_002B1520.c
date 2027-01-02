/* iProbeTLBEntry (kernel): named after the public Sony SDK function that does the same */
asm void iProbeTLBEntry(void) {
    addiu $v1, $zero, -0x58
    syscall 0
    jr $ra
    nop
}
