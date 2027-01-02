/* RFU000_FullReset (kernel): named after the system call it makes */
asm void RFU000_FullReset(void) {
    addiu $v1, $zero, 0x0
    syscall 0
    jr $ra
    nop
}
