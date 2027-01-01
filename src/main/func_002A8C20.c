asm void SetGsCrt(void) {
    addiu $v1, $zero, 0x2
    syscall 0
    jr $ra
    nop
}
