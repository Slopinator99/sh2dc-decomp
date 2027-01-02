/* ExitDeleteThread (kernel): named after the system call it makes */
asm void ExitDeleteThread(void) {
    addiu $v1, $zero, 0x24
    syscall 0
    jr $ra
    nop
}
