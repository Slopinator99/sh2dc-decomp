/* iFlushCache (kernel): named after the system call it makes */
asm void iFlushCache(void) {
    addiu $v1, $zero, -0x68
    syscall 0
    jr $ra
    nop
}
