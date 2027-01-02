/* EndOfHeap (kernel): named after the system call it makes */
asm void EndOfHeap(void) {
    addiu $v1, $zero, 0x3E
    syscall 0
    jr $ra
    nop
}
