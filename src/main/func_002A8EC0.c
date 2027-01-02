/* iChangeThreadPriority (kernel): named after the system call it makes */
asm void iChangeThreadPriority(void) {
    addiu $v1, $zero, -0x2A
    syscall 0
    jr $ra
    nop
}
