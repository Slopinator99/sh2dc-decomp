/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 mode; f32 y; s32 p8[2]; f32 pos[4]; f32 dist; } Prm;
typedef struct { s8 p0[0x10]; Prm prm; s8 p34[0x16C]; f32 ref[4]; s8 p1B0[0x2C]; f32 ang; s8 p1E0[0xAB84 - 0x1E0]; f32 nearest_enemy_xz_dist; } Vc;
f32 shAtan2(f32, f32); f32 shAngleRegulate(f32);
static inline f32 absf(register f32 x) {
    asm { abs.s x, x }
    return x;
}
s32 vcRetThroughDoorCamEndF(Vc *w) {
    Prm *p = &w->prm;
    f32 d = w->prm.dist;
    if (w->prm.mode == 0) {
        return 1;
    }
    if (p->y > 1.2f && w->nearest_enemy_xz_dist < 600.0f) {
        return 1;
    }
    if (d > 800.0f) {
        return 1;
    }
    if (d > 250.0f && absf(shAngleRegulate(w->ang - shAtan2(w->ref[2] - w->prm.pos[2], w->ref[0] - w->prm.pos[0]))) > 1.2217305f) {
        return 1;
    }
    return 0;
}
