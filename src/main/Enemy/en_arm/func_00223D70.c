/* CFLAGS: -O2,p */
/* enARMGetHandPos (src/Enemy/en_arm.c, beta debug symbols, exact) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "enemy_work.h"
#include "sub_character.h"

void enGetSkeletonMatrix(f32 *, void *, s32);
f32 shRotMatrixY(f32, void *, void *);
void enARMGetHandPos(s32 *arg0, EnLOCAL_DATA *arg1, s32 arg2) {
    float sp30[16] __attribute__((aligned(16)));

    enGetSkeletonMatrix(sp30, arg1, arg2 + 0xB);
    vuUnitW(arg0);
    *arg0 = 0x44098000;
    vuApplyMatrix(arg0, sp30, arg0);
    vuUnitMatrix(sp30);
    shRotMatrixY(arg1->scp->rot.y, sp30, sp30);
    vuApplyMatrix(arg0, sp30, arg0);
}
