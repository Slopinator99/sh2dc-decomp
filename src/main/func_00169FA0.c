/* CFLAGS: -O2,p */
/* enSCUGetAttackProbability: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"
#include "enemy_work.h"
#include "vector_types.h"

extern Float5 D_002D4460 __attribute__((aligned(16)));
s32 enGetMode();
s32 BgIsOut(s32);
s32 enCheckPlayerBulletEmpty();
f32 enSCUGetAttackProbability(EnLOCAL_DATA *dp) {
    Float5 t __attribute__((aligned(16))) = D_002D4460;
    s32 i = enGetMode(&t);

    if ((BgIsOut(0) != 0 && ((s8 *)dp)[4] != V2001(0x40, 0x20)) || dp->scp->en_first_status == 6) {
        return 1.0f;
    }
    if (i < 3 && enCheckPlayerBulletEmpty()) {
        return 0.2f * t.v[i];
    }
    return t.v[i];
}
