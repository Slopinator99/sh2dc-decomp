/* RFU088_iPollEventFlag (kernel): named after the system call it makes */
asm void RFU088_iPollEventFlag(void) {
    addiu $v1, $zero, -0x58
    syscall 0
    jr $ra
    nop
}
