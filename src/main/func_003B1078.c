/* alarmCallHandler: a name of ours, the original name is not known */
#include "version.h"
asm void alarmCallHandler(void) {
    .set noreorder
    .word 0x3C1A8007 /* lui $k0, %hi(D_80076C40) */
    .word 0xAF5F6C40 /* sw $ra, %lo(D_80076C40)($k0) */
    .word 0x3C1A8007 /* lui $k0, %hi(D_80076C50) */
    .word 0xAF5D6C50 /* sw $sp, %lo(D_80076C50)($k0) */
    .word 0x40847000 /* mtc0 $a0, $14 */
    .word 0x0000040F /* sync.p */
    daddu      v1, a1, zero
    daddu      a0, a2, zero
    daddu      a1, a3, zero
    daddu      a2, t0, zero
    .word 0x401A6000 /* mfc0 $k0, $12 */
    ori        k0, k0, 0x12
    .word 0x409A6000 /* mtc0 $k0, $12 */
    .word 0x0000040F /* sync.p */
    .word 0x42000018 /* eret */
    nop
    .word 0x40016000 /* mfc0 $at, $12 */
    .word 0x241AFFE4
    and        at, at, k0
    .word 0x40816000 /* mtc0 $at, $12 */
    .word 0x0000040F /* sync.p */
    .word 0x3C1A8007 /* lui $k0, %hi(D_80076C40) */
    .word 0x8F5F6C40 /* lw $ra, %lo(D_80076C40)($k0) */
    .word 0x3C1A8007 /* lui $k0, %hi(D_80076C50) */
    jr         ra
    .word 0x8F5D6C50 /* lw $sp, %lo(D_80076C50)($k0) */
}
