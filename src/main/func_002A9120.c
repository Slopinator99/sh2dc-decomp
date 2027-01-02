/* RFU080_CreateEventFlag (kernel): named after the system call it makes */
asm void RFU080_CreateEventFlag(void) {
    addiu $v1, $zero, 0x50
    syscall 0
    jr $ra
    nop
}
