asm void iDisableDmacHandler(void) {
    addiu $v1, $zero, -0x5F
    syscall 0
    jr $ra
    nop
}
