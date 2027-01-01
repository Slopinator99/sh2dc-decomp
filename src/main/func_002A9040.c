asm void SignalSema(void) {
    addiu $v1, $zero, 0x42
    syscall 0
    jr $ra
    nop
}
