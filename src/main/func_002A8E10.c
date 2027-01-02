/* _iReleaseAlarm (kernel): named after the system call it makes */
asm void _iReleaseAlarm(void) {
    addiu $v1, $zero, -0xFF
    syscall 0
    jr $ra
    nop
}
