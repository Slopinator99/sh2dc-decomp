/* RFU086_WaitEventFlag (kernel): named after the system call it makes */
asm void RFU086_WaitEventFlag(void) {
    addiu $v1, $zero, 0x56
    syscall 0
    jr $ra
    nop
}
