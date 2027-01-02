/* EnableDispatchThread (kernel): named after the system call it makes */
asm void EnableDispatchThread(void) {
    addiu $v1, $zero, 0x28
    syscall 0
    jr $ra
    nop
}
