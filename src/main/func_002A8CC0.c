/* Interrupt2Iop (kernel): named after the system call it makes */
asm void Interrupt2Iop(void) {
    addiu $v1, $zero, 0xC
    syscall 0
    jr $ra
    nop
}
