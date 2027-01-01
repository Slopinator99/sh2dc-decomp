asm void SetGsHParam(void) {
    addiu $v1, $zero, 0x4E
    syscall 0
    jr $ra
    nop
}
