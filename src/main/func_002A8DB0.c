asm void _ReleaseAlarm(void) {
    addiu $v1, $zero, 0xFD
    syscall 0
    jr $ra
    nop
}
