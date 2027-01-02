/* GetCop0 (kernel): named after the system call it makes */
asm void GetCop0(void) {
    addiu $v1, $zero, 0x63
    syscall 0
    jr $ra
    nop
}
