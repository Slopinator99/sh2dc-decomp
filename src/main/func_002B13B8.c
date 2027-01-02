/* tlbPatchSetSyscall: a name of ours, the original name is not known */
asm void tlbPatchSetSyscall(void) {
    addiu $v1, $zero, 0x74
    syscall 0
    jr $ra
    nop
}
