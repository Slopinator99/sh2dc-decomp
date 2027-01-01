/* CFLAGS: -O2,p */
/* enEDBSetGunFire (src/Enemy/en_edb.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "enemy_work.h"
#include "sub_character.h"

s32 EFCTSetGunFireEddie(void *, void *);
void enGetSkeletonVector(void *, void *, s32);
void shRotVectorY(f32 *, f32 *, f32);
void enEDBSetGunFire(EnLOCAL_DATA *arg0) {
    VuVec sp20;
    VuVec sp30;

    enGetSkeletonVector(sp20, arg0, 0x1E);
    enGetSkeletonVector(sp30, arg0, 0x1F);
    vuAdd(sp20, sp20, sp30);
    vuScale(sp20, sp20, 0.5f);
    sp20[2] += 225.0f;
    sp20[1] -= 75.0f;
    shRotVectorY(sp20, sp20, arg0->scp->rot.y);
    vuCopy(sp30, sp20);
    vuAddXYZ(sp20, (s8 *)(s8 *)&arg0->scp->pos, sp20);
    sp30[1] = 0.0f;
    vuNormalize(sp30, sp30);
    EFCTSetGunFireEddie(sp20, sp30);
}
