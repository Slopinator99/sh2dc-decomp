/* mpegAverageLumaHalfX: a name of ours, the original name is not known */
#include "version.h"
asm void mpegAverageLumaHalfX(void) {
    pnor $t9, $zero, $zero
    psrlh $t9, $t9, 15
    lw $a1, 0x14($a0)
    lw $a2, 0x18($a0)
    lw $a3, 0x8($a0)
    lw $t6, 0x0($a0)
    lw $t5, 0x4($a0)
    addiu $t8, $zero, 0x1
    lw $t1, 0x10($a0)
    sll $t0, $t1, 1
    addiu $t3, $zero, -0x1
    lq $t2, 0x0($a1)
    lq $t7, 0x0($a2)
    mtsab $t5, 0x0
    qfsrv $v0, $t7, $t2
    qfsrv $v1, $t2, $t7
    pextlb $t2, $zero, $v0
    addi $a3, $a3, -0x1
    pextub $t7, $zero, $v0
    mtsab $t8, 0x0
    qfsrv $v1, $v1, $v0
    pextlb $v0, $zero, $v1
    pextub $v1, $zero, $v1
    paddh $t2, $t2, $v0
    paddh $t7, $t7, $v1
    paddh $v0, $t2, $t9
    paddh $v1, $t7, $t9
    psrlh $v0, $v0, 1
    psrlh $v1, $v1, 1
    lq $t2, 0x0($t6)
    lq $t7, 0x10($t6)
    paddh $v0, $v0, $t2
    paddh $v1, $v1, $t7
#ifndef VERSION_2001
    paddh $t2, $v0, $t9
    psrlh $v0, $t2, 1
#else
    .word 0x70405188 /* pcgth a6,v0,zero */
    .word 0x700A53F6 /* psrlh a6,a6,0xf */
    .word 0x704A5108 /* paddh a6,v0,a6 */
    .word 0x700A1076 /* psrlh v0,a6,0x1 */
#endif
    pcgth $t2, $v1, $zero
    psrlh $t2, $t2, 15
    paddh $t2, $v1, $t2
    psrlh $v1, $t2, 1
    sq $v0, 0x0($t6)
    sq $v1, 0x10($t6)
    addu $a1, $a1, $t1
    addu $a2, $a2, $t1
    .word V2001(0x1CE0FFDF, 0x1CE0FFDD) /* bgtz $a3, .L002B4FA4 */
    addu $t6, $t6, $t0
    addiu $a1, $a1, 0x80
    addiu $a2, $a2, 0x80
    lw $a3, 0xC($a0)
    and $t4, $t3, $a3
    .word V2001(0x1580FFD9, 0x1580FFD7) /* bnez $t4, .L002B4FA4 */
    daddu $t3, $zero, $zero
    jr $ra
    nop
}
