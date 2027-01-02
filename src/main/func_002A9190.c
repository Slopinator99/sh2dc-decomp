/* RFU087_PollEventFlag (kernel): named after the system call it makes */
asm void RFU087_PollEventFlag(void) {
    addiu $v1, $zero, 0x57
    syscall 0
    jr $ra
    nop
}
