asm void GetMemorySize(void) {
    addiu $v1, $zero, 0x7F
    syscall 0
    jr $ra
    nop
}
