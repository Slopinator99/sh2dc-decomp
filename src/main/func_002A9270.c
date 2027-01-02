/* EnableCache (kernel): named after the system call it makes */
asm void EnableCache(void) {
    addiu $v1, $zero, 0x61
    syscall 0
    jr $ra
    nop
}
