asm void iReleaseWaitThread(void) {
    addiu $v1, $zero, -0x2E
    syscall 0
    jr $ra
    nop
}
