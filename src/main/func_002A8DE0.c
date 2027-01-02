/* _iEnableDmac (kernel): named after the system call it makes */
asm void _iEnableDmac(void) {
    addiu $v1, $zero, -0x1C
    syscall 0
    jr $ra
    nop
}
