asm void sceSifGetReg(void) {
    addiu $v1, $zero, 0x7A
    syscall 0
    jr $ra
    nop
}
