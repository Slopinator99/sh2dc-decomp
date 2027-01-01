asm void ReferThreadStatus(void) {
    addiu $v1, $zero, 0x30
    syscall 0
    jr $ra
    nop
}
