/* RFU090_iReferEventFlagStatus (kernel): named after the system call it makes */
asm void RFU090_iReferEventFlagStatus(void) {
    addiu $v1, $zero, -0x5A
    syscall 0
    jr $ra
    nop
}
