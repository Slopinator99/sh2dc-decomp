asm void SetOsdConfigParam(void) {
    addiu $v1, $zero, 0x4A
    syscall 0
    jr $ra
    nop
}
