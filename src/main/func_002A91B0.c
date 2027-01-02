/* RFU089_ReferEventFlagStatus (kernel): named after the system call it makes */
asm void RFU089_ReferEventFlagStatus(void) {
    addiu $v1, $zero, 0x59
    syscall 0
    jr $ra
    nop
}
