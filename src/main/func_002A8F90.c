/* SuspendThread (kernel): named after the system call it makes */
asm void SuspendThread(void) {
    addiu $v1, $zero, 0x37
    syscall 0
    jr $ra
    nop
}
