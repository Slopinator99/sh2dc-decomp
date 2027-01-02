/* SetGsVParam (kernel): named after the system call it makes */
asm void SetGsVParam(void) {
    addiu $v1, $zero, 0x4F
    syscall 0
    jr $ra
    nop
}
