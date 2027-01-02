/* RFU084_ClearEventFlag (kernel): named after the system call it makes */
asm void RFU084_ClearEventFlag(void) {
    addiu $v1, $zero, 0x54
    syscall 0
    jr $ra
    nop
}
