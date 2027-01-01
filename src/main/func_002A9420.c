asm void sceSifSetReg(void) {
    addiu $v1, $zero, 0x79
    syscall 0
    jr $ra
    nop
}
