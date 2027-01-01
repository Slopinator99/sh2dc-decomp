asm void SetVInterruptHandler(void) {
    addiu $v1, $zero, 0xF
    syscall 0
    jr $ra
    nop
}
