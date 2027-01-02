/* DisableCache (kernel): named after the system call it makes */
asm void DisableCache(void) {
    addiu $v1, $zero, 0x62
    syscall 0
    jr $ra
    nop
}
