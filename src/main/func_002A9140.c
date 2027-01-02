/* RFU082_SetEventFlag (kernel): named after the system call it makes */
asm void RFU082_SetEventFlag(void) {
    addiu $v1, $zero, 0x52
    syscall 0
    jr $ra
    nop
}
