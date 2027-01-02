/* _DisableIntc (kernel): named after the system call it makes */
asm void _DisableIntc(void) {
    addiu $v1, $zero, 0x15
    syscall 0
    jr $ra
    nop
}
