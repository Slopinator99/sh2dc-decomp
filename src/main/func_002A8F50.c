/* WakeupThread (kernel): named after the system call it makes */
asm void WakeupThread(void) {
    addiu $v1, $zero, 0x33
    syscall 0
    jr $ra
    nop
}
