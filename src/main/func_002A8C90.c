/* RFU009 (kernel): named after the system call it makes */
asm void RFU009(void) {
    addiu $v1, $zero, 0x9
    syscall 0
    jr $ra
    nop
}
