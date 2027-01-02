/* mpegAverageLumaHalfXY: a name of ours, the original name is not known */
#include "version.h"
asm void mpegAverageLumaHalfXY(void) {
    pnor $t9, $zero, $zero
    psrlh $t9, $t9, 15
    psllh $t9, $t9, 1
    lw $a1, 0x14($a0)
    lw $a2, 0x18($a0)
    lw $a3, 0x8($a0)
    lw $t6, 0x0($a0)
    lw $t5, 0x4($a0)
    lw $t8, 0x10($a0)
    addiu $t4, $zero, 0x1
    lq $t0, 0x0($a1)
    lq $t1, 0x0($a2)
    mtsab $t5, 0x0
    qfsrv $t2, $t1, $t0
    qfsrv $t7, $t0, $t1
    pextlb $t0, $zero, $t2
    pextub $t1, $zero, $t2
    addiu $t3, $zero, -0x1
    mtsab $t4, 0x0
    qfsrv $t7, $t7, $t2
    pextlb $t2, $zero, $t7
    pextub $t7, $zero, $t7
    paddh $t0, $t0, $t2
    .word V2001(0x10E00028, 0x10E0002A) /* beqz $a3, .L002B5220 */
    paddh $t1, $t1, $t7
    addu $a1, $a1, $t8
    addu $a2, $a2, $t8
    lq $t2, 0x0($a1)
    lq $t7, 0x0($a2)
    mtsab $t5, 0x0
    qfsrv $v0, $t7, $t2
    qfsrv $v1, $t2, $t7
    pextlb $t2, $zero, $v0
    addi $a3, $a3, -0x1
    pextub $t7, $zero, $v0
    mtsab $t4, 0x0
    qfsrv $v1, $v1, $v0
    pextlb $v0, $zero, $v1
    pextub $v1, $zero, $v1
    paddh $t2, $t2, $v0
    paddh $t7, $t7, $v1
    paddh $v0, $t0, $t2
    paddh $v1, $t1, $t7
    por $t0, $t2, $zero
    por $t1, $t7, $zero
    paddh $v0, $v0, $t9
    paddh $v1, $v1, $t9
    psrlh $v0, $v0, 2
    psrlh $v1, $v1, 2
    lq $t2, 0x0($t6)
    lq $t7, 0x10($t6)
    paddh $v0, $v0, $t2
    paddh $v1, $v1, $t7
#ifndef VERSION_2001
    pnor $t9, $zero, $zero
    psrlh $t9, $t9, 15
    paddh $t2, $v0, $t9
    psrlh $v0, $t2, 1
    paddh $t2, $v1, $t9
#else
    .word 0x70405188 /* pcgth a6,v0,zero */
    .word 0x700A53F6 /* psrlh a6,a6,0xf */
    .word 0x704A5108 /* paddh a6,v0,a6 */
    .word 0x700A1076 /* psrlh v0,a6,0x1 */
    .word 0x70605188 /* pcgth a6,v1,zero */
    .word 0x700A53F6 /* psrlh a6,a6,0xf */
    .word 0x706A5108 /* paddh a6,v1,a6 */
#endif
    psrlh $v1, $t2, 1
    sq $v0, 0x0($t6)
    sll $t2, $t8, 1
    sq $v1, 0x10($t6)
    .word V2001(0x1CE0FFDA, 0x1CE0FFD8) /* bgtz $a3, .L002B5184 */
    addu $t6, $t6, $t2
    addiu $a1, $a1, 0x80
    addiu $a2, $a2, 0x80
    lw $a3, 0xC($a0)
    and $t2, $t3, $a3
    .word V2001(0x1540FFD4, 0x1540FFD2) /* bnez $t2, .L002B5184 */
    daddu $t3, $zero, $zero
    jr $ra
    nop
}
