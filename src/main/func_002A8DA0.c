/* _SetAlarm (kernel): named after the system call it makes */
asm void _SetAlarm(void) {
    addiu $v1, $zero, 0xFC
    syscall 0
    jr $ra
    nop
}
