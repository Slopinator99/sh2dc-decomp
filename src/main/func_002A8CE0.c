asm void SetVCommonHandler(void) {
    addiu $v1, $zero, 0xE
    syscall 0
    jr $ra
    nop
}
