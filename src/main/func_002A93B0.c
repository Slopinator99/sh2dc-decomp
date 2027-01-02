/* _print (kernel): named after the system call it makes */
asm void _print(void) {
    addiu $v1, $zero, 0x75
    syscall 0
    jr $ra
    nop
}
