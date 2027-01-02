/* iTerminateThread (kernel): named after the system call it makes */
asm void iTerminateThread(void) {
    addiu $v1, $zero, -0x26
    syscall 0
    jr $ra
    nop
}
