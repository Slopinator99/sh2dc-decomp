/* osdPatchSetSyscall: a name of ours, the original name is not known */
asm void osdPatchSetSyscall(void) {
    addiu $v1, $zero, 0x74
    syscall 0
    jr $ra
    nop
}
