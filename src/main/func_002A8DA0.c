asm void _SetAlarm(void) {
    addiu $v1, $zero, 0xFC
    syscall 0
    jr $ra
    nop
}
