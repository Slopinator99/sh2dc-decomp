/* ChangeThreadPriority (kernel): named after the system call it makes */
asm void ChangeThreadPriority(void) {
    addiu $v1, $zero, 0x29
    syscall 0
    jr $ra
    nop
}
