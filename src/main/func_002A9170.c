/* RFU085_iClearEventFlag (kernel): named after the system call it makes */
asm void RFU085_iClearEventFlag(void) {
    addiu $v1, $zero, -0x55
    syscall 0
    jr $ra
    nop
}
