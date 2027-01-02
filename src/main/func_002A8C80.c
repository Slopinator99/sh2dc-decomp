/* RFU008 (kernel): named after the system call it makes */
asm void RFU008(void) {
    addiu $v1, $zero, 0x8
    syscall 0
    jr $ra
    nop
}
