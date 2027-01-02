/* _ExecPS2 (kernel): named after the system call it makes */
asm void _ExecPS2(void) {
    addiu $v1, $zero, 0x7
    syscall 0
    jr $ra
    nop
}
