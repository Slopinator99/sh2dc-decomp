/* SetSyscall (kernel): named after the system call it makes */
asm void SetSyscall(void) {
    addiu $v1, $zero, 0x74
    syscall 0
    jr $ra
    nop
}
