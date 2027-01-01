/* CFLAGS: -O2,p --orig-mfc1 */
#include "types.h"
#include "enemy_work.h"

s32 enGetMode();

typedef struct { f32 v[5]; } F5;
extern F5 D_002D3640 __attribute__((aligned(16)));

f32 enIKEGetMoveSpeed(EnLOCAL_DATA *arg0) {
    F5 t __attribute__((aligned(16))) = D_002D3640;
    f32 s;

    s = t.v[enGetMode(&t)];
    s *= 0.8f + arg0->scp->battle.hp_rate / 500.0f;
    return 500.0f * s;
}
