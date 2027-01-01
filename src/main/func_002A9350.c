asm void iGsGetIMR(void) {
    addiu $v1, $zero, -0x70
    syscall 0
    jr $ra
    nop
}
