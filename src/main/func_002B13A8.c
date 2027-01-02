/* tlbPatchGetEntryAddress: a name of ours, the original name is not known */
asm void tlbPatchGetEntryAddress(void) {
    addiu $v1, $zero, 0x5B
    syscall 0
    jr $ra
    nop
}
