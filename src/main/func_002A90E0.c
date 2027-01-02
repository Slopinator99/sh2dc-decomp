/* GetGsHParam (kernel): named after the system call it makes */
asm void GetGsHParam(void) {
    addiu $v1, $zero, 0x4C
    syscall 0
    jr $ra
    nop
}
