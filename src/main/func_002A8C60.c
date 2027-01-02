/* _LoadExecPS2 (kernel): named after the system call it makes */
asm void _LoadExecPS2(void) {
    addiu $v1, $zero, 0x6
    syscall 0
    jr $ra
    nop
}
