/* _iWakeupThread (kernel): named after the system call it makes */
asm void _iWakeupThread(void) {
    addiu $v1, $zero, -0x34
    syscall 0
    jr $ra
    nop
}
