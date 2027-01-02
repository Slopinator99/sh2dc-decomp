/* _DisableDmac (kernel): named after the system call it makes */
asm void _DisableDmac(void) {
    addiu $v1, $zero, 0x17
    syscall 0
    jr $ra
    nop
}
