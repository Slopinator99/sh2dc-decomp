/* RFU063 (kernel): named after the system call it makes */
asm void RFU063(void) {
    addiu $v1, $zero, 0x3F
    syscall 0
    jr $ra
    nop
}
