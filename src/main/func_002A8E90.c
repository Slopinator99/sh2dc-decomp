/* DisableDispatchThread (kernel): named after the system call it makes */
asm void DisableDispatchThread(void) {
    addiu $v1, $zero, 0x27
    syscall 0
    jr $ra
    nop
}
