/* CFLAGS: -O0 */
#include "saigo_as_2001.h"
#include "version.h"
/* Vector/MMI/128-bit code: written as an asm block (the original uses inline asm for these). */
void enARMGetHandPos(void);
asm void func_00148140(void) {
    addiu $sp, $sp, -48
    sq $ra, 0x10($sp)
    sq $s0, 0x0($sp)
    paddub $s0, $a0, $zero
    .word 0x12000006 /* beqz $s0, .L0014816C */
    nop
    lw $a0, 0x20($s0)
    lw $v1, 0x170($a0)
    andi $v1, $v1, 0x2
    .word 0x10600003 /* beqz $v1, .L00148174 */
    nop
    .word V2001(0x10000028, 0x10000026) /* b .L00148210 */
    nop
#ifndef VERSION_2001
    addiu $a1, $a0, 0x20
    addiu $v1, $a0, 0xE0
    lq $t7, 0x0($a1)
    sq $t7, 0x0($v1)
#else
    lq $t7, 0x20($a0)
    sq $t7, 0xE0($a0)
#endif
    lw $v1, 0x20($s0)
    addiu $a1, $v1, 0x20
    addiu $a0, $sp, 0x20
    addiu $v1, $s0, 0xD0
    lqc2 $vf4, 0x0($a1)
    lqc2 $vf5, 0x0($v1)
    vsub.xyzw $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    addiu $v1, $s0, 0xC0
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($a0)
    vadd.xyz $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($v1)
    lb $a2, 0xE8($s0)
    .word 0x04C00014 /* bltz $a2, .L00148210 */
    nop
    lb $v1, 0xB($s0)
    slti $v1, $v1, 0xA
    .word 0x14600010 /* bnez $v1, .L00148210 */
    nop
    paddub $a1, $s0, $zero
    jal enARMGetHandPos
    nop
    addiu $a0, $sp, 0x20
    addiu $v1, $s0, 0xC0
    lqc2 $vf4, 0x0($v1)
    lqc2 $vf5, 0x0($a0)
    vsub.xyz $vf4, $vf4, $vf5
    sqc2 $vf4, 0x0($a0)
    lwc1 $f0, 0x20($sp)
    lw $v1, 0x20($s0)
    swc1 $f0, 0x20($v1)
    lwc1 $f0, 0x28($sp)
    lw $v1, 0x20($s0)
    swc1 $f0, 0x28($v1)
    lq $ra, 0x10($sp)
    lq $s0, 0x0($sp)
    addiu $sp, $sp, 0x30
    jr $ra
    nop
}
