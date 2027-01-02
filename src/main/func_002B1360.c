/* tlbPatchCopy: a name of ours, the original name is not known */
asm void tlbPatchCopy(void) {
    addiu $v1, $zero, 0x5A
    syscall 0
    jr $ra
    nop
}
