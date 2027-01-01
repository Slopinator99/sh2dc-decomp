asm void PollSema(void) {
    addiu $v1, $zero, 0x45
    syscall 0
    jr $ra
    nop
}
