/* _EnableIntc (kernel): named after the system call it makes */
asm void _EnableIntc(void) {
    addiu $v1, $zero, 0x14
    syscall 0
    jr $ra
    nop
}
