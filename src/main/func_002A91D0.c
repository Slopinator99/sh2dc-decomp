/* RFU091 (kernel): named after the system call it makes */
asm void RFU091(void) {
    addiu $v1, $zero, 0x5B
    syscall 0
    jr $ra
    nop
}
