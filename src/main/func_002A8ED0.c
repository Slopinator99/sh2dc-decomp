/* RotateThreadReadyQueue (kernel): named after the system call it makes */
asm void RotateThreadReadyQueue(void) {
    addiu $v1, $zero, 0x2B
    syscall 0
    jr $ra
    nop
}
