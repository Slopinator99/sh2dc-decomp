/* SetPgifHandler (kernel): named after the system call it makes */
asm void SetPgifHandler(void) {
    addiu $v1, $zero, 0x72
    syscall 0
    jr $ra
    nop
}
