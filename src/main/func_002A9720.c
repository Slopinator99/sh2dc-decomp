/* sbrk (libc-glue): named after the public library source */
void __errno(void);
void EndOfHeap(void);
asm void sbrk(void) {
    addiu $sp, $sp, -0x40
    sd $ra, 0x30($sp)
    sd $s2, 0x20($sp)
    sd $s1, 0x10($sp)
    sd $s0, 0x0($sp)
    mfc0 $s1, $12
    lui $v0, (0x10000 >> 16)
    and $s1, $s1, $v0
    .word 0x1220000A /* beqz $s1, .L002A976C */
    .word 0x3C12003B /* lui $s2, %hi(D_003B09F4) */
    di
    sync.p
    mfc0 $v0, $12
    lui $v1, (0x10000 >> 16)
    and $v0, $v0, $v1
    .word 0x1440FFFA /* bnez $v0, .L002A9748 */
    nop
    .word 0x10000002 /* b .L002A9770 */
    .word 0x8E4209F4 /* lw $v0, %lo(D_003B09F4)($s2) */
    .word 0x8E4209F4 /* lw $v0, %lo(D_003B09F4)($s2) */
    jal EndOfHeap
    addu $s0, $v0, $a0
    sltu $v0, $v0, $s0
    .word 0x1040000A /* beqz $v0, .L002A97A8 */
    .word 0x8E4209F4 /* lw $v0, %lo(D_003B09F4)($s2) */
    jal __errno
    nop
    addiu $v1, $zero, 0xC
    .word 0x12200002 /* beqz $s1, .L002A979C */
    sw $v1, 0x0($v0)
    ei
    lui $v0, (0xFFFFFFFF >> 16)
    .word 0x10000004 /* b .L002A97B4 */
    ori $v0, $v0, (0xFFFFFFFF & 0xFFFF)
    .word 0x12200002 /* beqz $s1, .L002A97B4 */
    .word 0xAE5009F4 /* sw $s0, %lo(D_003B09F4)($s2) */
    ei
    ld $ra, 0x30($sp)
    ld $s2, 0x20($sp)
    ld $s1, 0x10($sp)
    ld $s0, 0x0($sp)
    jr $ra
    addiu $sp, $sp, 0x40
}
