/* _iDisableIntc (kernel): named after the system call it makes */
asm void _iDisableIntc(void) {
    addiu $v1, $zero, -0x1B
    syscall 0
    jr $ra
    nop
}
