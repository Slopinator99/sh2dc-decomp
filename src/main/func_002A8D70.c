asm void _DisableIntc(void) {
    addiu $v1, $zero, 0x15
    syscall 0
    jr $ra
    nop
}
