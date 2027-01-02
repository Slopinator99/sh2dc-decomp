/* crtExitThread: a name of ours, the original name is not known */
asm void crtExitThread(void) {
    addiu $v1, $zero, 0x23
    syscall 0
}
