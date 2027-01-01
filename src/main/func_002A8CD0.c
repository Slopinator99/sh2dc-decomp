asm void SetVTLBRefillHandler(void) {
    addiu $v1, $zero, 0xD
    syscall 0
    jr $ra
    nop
}
