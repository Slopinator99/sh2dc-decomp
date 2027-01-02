/* RFU003 (kernel): named after the system call it makes */
asm void RFU003(void) {
    addiu $v1, $zero, 0x3
    syscall 0
    jr $ra
    nop
}
