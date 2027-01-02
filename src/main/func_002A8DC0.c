/* _iEnableIntc (kernel): named after the system call it makes */
asm void _iEnableIntc(void) {
    addiu $v1, $zero, -0x1A
    syscall 0
    jr $ra
    nop
}
