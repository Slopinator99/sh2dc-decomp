/* CFLAGS: -O2,p */
#include "types.h"
#include "enemy_work.h"

typedef struct {
    s8 pad0[0x28];
    f32 dmg;
    s8 pad2C[0x54 - 0x2C];
    f32 hp;
    f32 hpmax;
    f32 rate;
} Life;
f32 func_00145010(EnLOCAL_DATA *dp) {
    Life *w = (Life *)((s8 *)dp->scp + 0x110);

    w->hp -= w->dmg;
    if (w->hp < 0.0f) {
        w->hp = 0.0f;
    }
    dp->endurance -= w->dmg;
    if (dp->endurance < 0.0f) {
        dp->endurance = 0.0f;
    }
    w->dmg = 0.0f;
    w->rate = 100.0f * (w->hp / w->hpmax);
    return dp->endurance;
}
