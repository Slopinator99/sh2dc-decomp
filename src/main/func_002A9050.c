asm void iSignalSema(void) {
    addiu $v1, $zero, -0x43
    syscall 0
    jr $ra
    nop
}
