/* RFU005 (kernel): named after the system call it makes */
asm void RFU005(void) {
    addiu $v1, $zero, 0x5
    syscall 0
    jr $ra
    nop
}
