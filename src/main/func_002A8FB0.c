/* ResumeThread (kernel): named after the system call it makes */
asm void ResumeThread(void) {
    addiu $v1, $zero, 0x39
    syscall 0
    jr $ra
    nop
}
