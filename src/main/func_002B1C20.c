/* setSyscallReturnSlot: a name of ours, the original name is not known */
asm void setSyscallReturnSlot(void) {
    addiu $v1, $zero, 0x74
    syscall 0
    .word 0x3C03003B /* lui $v1, %hi(D_003B18BC) */
    sll $a0, $a0, 2
    .word 0x8C6218BC /* lw $v0, %lo(D_003B18BC)($v1) */
    jr $ra
    addu $v0, $v0, $a0
}
