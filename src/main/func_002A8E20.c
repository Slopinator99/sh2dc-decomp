/* CreateThread (kernel): named after the system call it makes */
asm void CreateThread(void) {
    addiu $v1, $zero, 0x20
    syscall 0
    jr $ra
    nop
}
