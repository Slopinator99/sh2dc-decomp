/* GsGetIMR (kernel): named after the system call it makes */
asm void GsGetIMR(void) {
    addiu $v1, $zero, 0x70
    syscall 0
    jr $ra
    nop
}
