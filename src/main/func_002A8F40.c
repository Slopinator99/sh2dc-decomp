/* SleepThread (kernel): named after the system call it makes */
asm void SleepThread(void) {
    addiu $v1, $zero, 0x32
    syscall 0
    jr $ra
    nop
}
