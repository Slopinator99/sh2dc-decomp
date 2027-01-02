/* StartThread (kernel): named after the system call it makes */
asm void StartThread(void) {
    addiu $v1, $zero, 0x22
    syscall 0
    jr $ra
    nop
}
