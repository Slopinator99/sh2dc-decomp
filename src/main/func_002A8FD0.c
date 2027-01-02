/* RFU059 (kernel): named after the system call it makes */
asm void RFU059(void) {
    addiu $v1, $zero, 0x3B
    syscall 0
    jr $ra
    nop
}
