/* GetGsVParam (kernel): named after the system call it makes */
asm void GetGsVParam(void) {
    addiu $v1, $zero, 0x4D
    syscall 0
    jr $ra
    nop
}
