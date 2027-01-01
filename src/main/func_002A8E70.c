asm void TerminateThread(void) {
    addiu $v1, $zero, 0x25
    syscall 0
    jr $ra
    nop
}
