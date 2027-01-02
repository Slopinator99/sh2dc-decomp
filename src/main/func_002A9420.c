/* sceSifSetReg (kernel): named after the system call it makes */
asm void sceSifSetReg(void) {
    addiu $v1, $zero, 0x79
    syscall 0
    jr $ra
    nop
}
