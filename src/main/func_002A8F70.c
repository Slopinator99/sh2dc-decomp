asm void CancelWakeupThread(void) {
    addiu $v1, $zero, 0x35
    syscall 0
    jr $ra
    nop
}
