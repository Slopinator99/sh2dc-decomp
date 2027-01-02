/* ResetEE (kernel): named after the system call it makes */
asm void ResetEE(void) {
    addiu $v1, $zero, 0x1
    syscall 0
    jr $ra
    nop
}
