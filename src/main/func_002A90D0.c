/* GetOsdConfigParam (kernel): named after the system call it makes */
asm void GetOsdConfigParam(void) {
    addiu $v1, $zero, 0x4B
    syscall 0
    jr $ra
    nop
}
