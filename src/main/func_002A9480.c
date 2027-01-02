/* GetMemorySize (kernel): named after the system call it makes */
asm void GetMemorySize(void) {
    addiu $v1, $zero, 0x7F
    syscall 0
    jr $ra
    nop
}
