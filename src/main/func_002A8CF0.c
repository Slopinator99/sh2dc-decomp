/* SetVInterruptHandler (kernel): named after the system call it makes */
asm void SetVInterruptHandler(void) {
    addiu $v1, $zero, 0xF
    syscall 0
    jr $ra
    nop
}
