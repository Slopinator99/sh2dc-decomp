/* _iSetAlarm (kernel): named after the system call it makes */
asm void _iSetAlarm(void) {
    addiu $v1, $zero, -0xFE
    syscall 0
    jr $ra
    nop
}
