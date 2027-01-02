/* isceSifSetDChain (kernel): named after the system call it makes */
asm void isceSifSetDChain(void) {
    addiu $v1, $zero, -0x78
    syscall 0
    jr $ra
    nop
}
