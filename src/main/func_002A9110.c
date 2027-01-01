asm void SetGsVParam(void) {
    addiu $v1, $zero, 0x4F
    syscall 0
    jr $ra
    nop
}
