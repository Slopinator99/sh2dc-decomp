/* cdAlarmSignalSema: a name of ours, the original name is not known */
void iSignalSema(void);
asm void cdAlarmSignalSema(void) {
    addiu $sp, $sp, -0x10
    sd $ra, 0x0($sp)
    jal iSignalSema
    daddu $a0, $a2, $zero
    sync
    ei
    ld $ra, 0x0($sp)
    jr $ra
    addiu $sp, $sp, 0x10
}
