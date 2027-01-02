/* CFLAGS: -O2,p */
/* enemyIsSeenByCamera: a name of ours, the original name is not known */
#include "types.h"
#include "sh_vu_inline.h"

f32 clCheckHitEyes(void *, s32, f32 *, f32 *, s32);
int enemyIsOnScreen(void *);
f32 vwGetViewPosition(void *);
extern int D_003FF780;

typedef struct { s32 x0; s8 p4[0xC]; float x10[4]; float x20[4]; } Hit;
extern Hit D_0058B2F0;

typedef struct { s8 p0[0x20]; s8 x20[0x8]; f32 x28; } S1;
typedef struct { s8 p0[0x20]; S1 *x20; s8 p24[0x60]; f32 x84; s8 p88[0x4]; f32 x8C; } Arg0;
s32 enemyIsSeenByCamera(Arg0 *arg0) {
    VuVec sp40;
    VuVec sp50;
    Hit *hit = &D_0058B2F0;
    s32 temp_s1 = D_003FF780;

    if (enemyIsOnScreen(arg0) == 0) {
        return 0;
    }
    vwGetViewPosition(sp40);
    clCheckHitEyes(hit, temp_s1, (f32 *)arg0->x20->x20, sp40, 1);
    if (hit->x0 != 1) {
        clCheckHitEyes(hit, temp_s1, sp40, (f32 *)arg0->x20->x20, 1);
        if (hit->x0 != 1) {
            return 1;
        }
    }
    vuCopyPoint(sp50, (s8 *)arg0->x20 + 0x20);
    sp50[1] -= arg0->x84;
    clCheckHitEyes(hit, temp_s1, sp50, sp40, 1);
    if (hit->x0 != 1) {
        clCheckHitEyes(hit, temp_s1, sp40, sp50, 1);
        if (hit->x0 != 1) {
            return 1;
        }
    }
    sp50[1] = arg0->x20->x28 - arg0->x8C;
    clCheckHitEyes(hit, temp_s1, sp50, sp40, 1);
    if (hit->x0 != 1) {
        clCheckHitEyes(hit, temp_s1, sp40, sp50, 1);
        if (hit->x0 != 1) {
            return 1;
        }
    }
    return 0;
}
