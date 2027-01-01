asm void ExitDeleteThread(void) {
    addiu $v1, $zero, 0x24
    syscall 0
    jr $ra
    nop
}
