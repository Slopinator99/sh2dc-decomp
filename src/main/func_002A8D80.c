asm void _EnableDmac(void) {
    addiu $v1, $zero, 0x16
    syscall 0
    jr $ra
    nop
}
