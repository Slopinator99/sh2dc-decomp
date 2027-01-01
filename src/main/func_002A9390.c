asm void SetVSyncFlag(void) {
    addiu $v1, $zero, 0x73
    syscall 0
    jr $ra
    nop
}
