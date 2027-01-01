asm void _iWakeupThread(void) {
    addiu $v1, $zero, -0x34
    syscall 0
    jr $ra
    nop
}
