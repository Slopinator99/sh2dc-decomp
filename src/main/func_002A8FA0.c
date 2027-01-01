asm void _iSuspendThread(void) {
    addiu $v1, $zero, -0x38
    syscall 0
    jr $ra
    nop
}
