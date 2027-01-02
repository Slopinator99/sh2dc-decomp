/* iResumeThread (kernel): named after the system call it makes */
asm void iResumeThread(void) {
    addiu $v1, $zero, -0x3A
    syscall 0
    jr $ra
    nop
}
