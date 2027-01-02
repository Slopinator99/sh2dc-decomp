/* InitMainThread (kernel): named after the system call it makes */
asm void InitMainThread(void) {
    addiu $v1, $zero, 0x3C
    syscall 0
    jr $ra
    nop
}
