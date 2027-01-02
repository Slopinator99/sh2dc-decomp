/* GetOsdConfigParam2 (kernel): named after the system call it makes */
asm void GetOsdConfigParam2(void) {
    addiu $v1, $zero, 0x6F
    syscall 0
    jr $ra
    nop
}
