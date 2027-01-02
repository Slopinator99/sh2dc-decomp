/* _iRotateThreadReadyQueue (kernel): named after the system call it makes */
asm void _iRotateThreadReadyQueue(void) {
    addiu $v1, $zero, -0x2C
    syscall 0
    jr $ra
    nop
}
