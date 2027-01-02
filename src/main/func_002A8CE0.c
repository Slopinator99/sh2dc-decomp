/* SetVCommonHandler (kernel): named after the system call it makes */
asm void SetVCommonHandler(void) {
    addiu $v1, $zero, 0xE
    syscall 0
    jr $ra
    nop
}
