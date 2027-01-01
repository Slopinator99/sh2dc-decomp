asm void Deci2Call(void) {
    addiu $v1, $zero, 0x7C
    syscall 0
    jr $ra
    nop
}
