/* mcAlarmWakeup: a name of ours, the original name is not known */
void iWakeupThread(void);
asm void mcAlarmWakeup(void) {
    addiu $sp, $sp, -0x10
    sd $ra, 0x0($sp)
    jal iWakeupThread
    daddu $a0, $a2, $zero
    sync
    ei
    ld $ra, 0x0($sp)
    jr $ra
    addiu $sp, $sp, 0x10
}
