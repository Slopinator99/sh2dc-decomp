asm void EnableDispatchThread(void) {
    addiu $v1, $zero, 0x28
    syscall 0
    jr $ra
    nop
}
