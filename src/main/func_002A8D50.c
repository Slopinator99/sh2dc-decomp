asm void RemoveDmacHandler(void) {
    addiu $v1, $zero, 0x13
    syscall 0
    jr $ra
    nop
}
