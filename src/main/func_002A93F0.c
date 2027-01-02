/* isceSifSetDma (kernel): named after the system call it makes */
asm void isceSifSetDma(void) {
    addiu $v1, $zero, -0x77
    syscall 0
    jr $ra
    nop
}
