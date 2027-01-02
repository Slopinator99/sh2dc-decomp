/* _ExecOSD (kernel): named after the system call it makes */
asm void _ExecOSD(void) {
    addiu $v1, $zero, 0x7B
    syscall 0
    jr $ra
    nop
}
