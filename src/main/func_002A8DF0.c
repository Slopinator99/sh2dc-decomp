asm void _iDisableDmac(void) {
    addiu $v1, $zero, -0x1D
    syscall 0
    jr $ra
    nop
}
