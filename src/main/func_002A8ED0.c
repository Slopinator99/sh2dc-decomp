asm void RotateThreadReadyQueue(void) {
    addiu $v1, $zero, 0x2B
    syscall 0
    jr $ra
    nop
}
