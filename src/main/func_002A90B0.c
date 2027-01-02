/* RFU073 (kernel): named after the system call it makes */
asm void RFU073(void) {
    addiu $v1, $zero, 0x49
    syscall 0
    jr $ra
    nop
}
