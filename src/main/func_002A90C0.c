/* SetOsdConfigParam (kernel): named after the system call it makes */
asm void SetOsdConfigParam(void) {
    addiu $v1, $zero, 0x4A
    syscall 0
    jr $ra
    nop
}
