/* SetVSyncFlag (kernel): named after the system call it makes */
asm void SetVSyncFlag(void) {
    addiu $v1, $zero, 0x73
    syscall 0
    jr $ra
    nop
}
