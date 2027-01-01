asm void SleepThread(void) {
    addiu $v1, $zero, 0x32
    syscall 0
    jr $ra
    nop
}
