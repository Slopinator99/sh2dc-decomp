/* CpuConfig (kernel): named after the system call it makes */
asm void CpuConfig(void) {
    addiu $v1, $zero, 0x66
    syscall 0
    jr $ra
    nop
}
