/* sceSifGetReg (kernel): named after the system call it makes */
asm void sceSifGetReg(void) {
    addiu $v1, $zero, 0x7A
    syscall 0
    jr $ra
    nop
}
