/* _iSuspendThread (kernel): named after the system call it makes */
asm void _iSuspendThread(void) {
    addiu $v1, $zero, -0x38
    syscall 0
    jr $ra
    nop
}
