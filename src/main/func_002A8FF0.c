/* InitHeap (kernel): named after the system call it makes */
asm void InitHeap(void) {
    addiu $v1, $zero, 0x3D
    syscall 0
    jr $ra
    nop
}
