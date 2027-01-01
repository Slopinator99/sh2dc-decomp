asm void WakeupThread(void) {
    addiu $v1, $zero, 0x33
    syscall 0
    jr $ra
    nop
}
