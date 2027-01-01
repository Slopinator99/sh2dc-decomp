asm void CreateSema(void) {
    addiu $v1, $zero, 0x40
    syscall 0
    jr $ra
    nop
}
