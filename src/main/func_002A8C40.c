/* _Exit (kernel): named after the system call it makes */
asm void _Exit(void) {
    addiu $v1, $zero, 0x4
    syscall 0
    jr $ra
    nop
}
