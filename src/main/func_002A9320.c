/* SetOsdConfigParam2 (kernel): named after the system call it makes */
asm void SetOsdConfigParam2(void) {
    addiu $v1, $zero, 0x6E
    syscall 0
    jr $ra
    nop
}
