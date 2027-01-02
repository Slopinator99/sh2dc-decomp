/* RFU083_iSetEventFlag (kernel): named after the system call it makes */
asm void RFU083_iSetEventFlag(void) {
    addiu $v1, $zero, -0x53
    syscall 0
    jr $ra
    nop
}
