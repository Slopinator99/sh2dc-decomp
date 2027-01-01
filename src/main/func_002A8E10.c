asm void _iReleaseAlarm(void) {
    addiu $v1, $zero, -0xFF
    syscall 0
    jr $ra
    nop
}
