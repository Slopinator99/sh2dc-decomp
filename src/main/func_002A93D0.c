/* isceSifDmaStat (kernel): named after the system call it makes */
asm void isceSifDmaStat(void) {
    addiu $v1, $zero, -0x76
    syscall 0
    jr $ra
    nop
}
