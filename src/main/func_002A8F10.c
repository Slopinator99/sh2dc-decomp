/* GetThreadId (kernel): named after the system call it makes */
asm void GetThreadId(void) {
    addiu $v1, $zero, 0x2F
    syscall 0
    jr $ra
    nop
}
