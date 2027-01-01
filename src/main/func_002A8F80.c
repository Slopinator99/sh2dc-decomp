asm void iCancelWakeupThread(void) {
    addiu $v1, $zero, -0x36
    syscall 0
    jr $ra
    nop
}
