asm void ChangeThreadPriority(void) {
    addiu $v1, $zero, 0x29
    syscall 0
    jr $ra
    nop
}
