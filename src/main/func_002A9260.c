/* KSeg0 (kernel): named after the system call it makes */
asm void KSeg0(void) {
    addiu $v1, $zero, 0x60
    syscall 0
    jr $ra
    nop
}
