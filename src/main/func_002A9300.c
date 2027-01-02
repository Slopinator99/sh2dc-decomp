/* SetCPUTimerHandler (kernel): named after the system call it makes */
asm void SetCPUTimerHandler(void) {
    addiu $v1, $zero, 0x6C
    syscall 0
    jr $ra
    nop
}
