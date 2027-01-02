/* iGsPutIMR (kernel): named after the system call it makes */
asm void iGsPutIMR(void) {
    addiu $v1, $zero, -0x71
    syscall 0
    jr $ra
    nop
}
