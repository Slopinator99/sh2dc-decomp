/* DeleteThread (kernel): named after the system call it makes */
asm void DeleteThread(void) {
    addiu $v1, $zero, 0x21
    syscall 0
    jr $ra
    nop
}
