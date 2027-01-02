/* ReleaseWaitThread (kernel): named after the system call it makes */
asm void ReleaseWaitThread(void) {
    addiu $v1, $zero, 0x2D
    syscall 0
    jr $ra
    nop
}
