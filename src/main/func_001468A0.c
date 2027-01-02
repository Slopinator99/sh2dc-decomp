/* CFLAGS: -O2,p */
/* enemyIsSeenByCamera: a name of ours, the original name is not known */
#include "types.h"
#include "sh_vu_inline.h"
#include "Enemy/en_types.h"

f32 clCheckHitEyes(void *, s32, f32 *, f32 *, s32);
int enemyIsOnScreen(void *);
f32 vwGetViewPosition(void *);
extern int D_003FF780;

extern EnLineHit enLocalWork_HitResult;

typedef struct { s8 p0[0x20]; s8 x20[0x8]; f32 x28; } S1;
typedef struct { s8 p0[0x20]; S1 *scp; s8 p24[0x60]; f32 tall; s8 p88[0x4]; f32 center_y; } Arg0;
s32 enemyIsSeenByCamera(Arg0 *arg0) {
    VuVec sp40;
    VuVec sp50;
    EnLineHit *hit = &enLocalWork_HitResult;
    s32 temp_s1 = D_003FF780;

    if (enemyIsOnScreen(arg0) == 0) {
        return 0;
    }
    vwGetViewPosition(sp40);
    clCheckHitEyes(hit, temp_s1, (f32 *)arg0->scp->x20, sp40, 1);
    if (hit->kind != 1) {
        clCheckHitEyes(hit, temp_s1, sp40, (f32 *)arg0->scp->x20, 1);
        if (hit->kind != 1) {
            return 1;
        }
    }
    vuCopyPoint(sp50, (s8 *)arg0->scp + 0x20);
    sp50[1] -= arg0->tall;
    clCheckHitEyes(hit, temp_s1, sp50, sp40, 1);
    if (hit->kind != 1) {
        clCheckHitEyes(hit, temp_s1, sp40, sp50, 1);
        if (hit->kind != 1) {
            return 1;
        }
    }
    sp50[1] = arg0->scp->x28 - arg0->center_y;
    clCheckHitEyes(hit, temp_s1, sp50, sp40, 1);
    if (hit->kind != 1) {
        clCheckHitEyes(hit, temp_s1, sp40, sp50, 1);
        if (hit->kind != 1) {
            return 1;
        }
    }
    return 0;
}
