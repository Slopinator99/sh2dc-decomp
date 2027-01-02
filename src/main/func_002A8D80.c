/* _EnableDmac (kernel): named after the system call it makes */
asm void _EnableDmac(void) {
    addiu $v1, $zero, 0x16
    syscall 0
    jr $ra
    nop
}
