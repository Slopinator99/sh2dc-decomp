/* iReleaseWaitThread (kernel): named after the system call it makes */
asm void iReleaseWaitThread(void) {
    addiu $v1, $zero, -0x2E
    syscall 0
    jr $ra
    nop
}
