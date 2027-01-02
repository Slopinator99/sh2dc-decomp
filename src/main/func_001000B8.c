/* crtExit: a name of ours, the original name is not known */
/* Not marked hand-written by splat, but no C form reproduced it yet; kept as asm. */
void Exit(void);
asm void crtExit(void) {
    j Exit
    .word 0x00002025 /* or $a0, $zero, $zero */
}
