asm void StartThread(void) {
    addiu $v1, $zero, 0x22
    syscall 0
    jr $ra
    nop
}
