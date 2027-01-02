/* RFU081_DeleteEventFlag (kernel): named after the system call it makes */
asm void RFU081_DeleteEventFlag(void) {
    addiu $v1, $zero, 0x51
    syscall 0
    jr $ra
    nop
}
