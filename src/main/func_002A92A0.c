/* FlushCache (kernel): named after the system call it makes */
asm void FlushCache(void) {
    addiu $v1, $zero, 0x64
    syscall 0
    jr $ra
    nop
}
