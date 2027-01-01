asm void ReferSemaStatus(void) {
    addiu $v1, $zero, 0x47
    syscall 0
    jr $ra
    nop
}
