/* SetCPUTimer (kernel): named after the system call it makes */
asm void SetCPUTimer(void) {
    addiu $v1, $zero, 0x6D
    syscall 0
    jr $ra
    nop
}
