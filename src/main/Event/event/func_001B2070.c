/* CFLAGS: -O2,p */
/* ItemCheckLookPoint (src/Event/event.c, beta debug symbols, exact) */
#include "types.h"
#include "stage_data.h"

typedef struct {
    f32 x, y, z, rot;
    f32 f10, f14;
    f32 px, pz;
    f32 f20;
} LookData;

f32 CharToFloat2(s8 *);
f32 shAtan2(f32, f32);
f32 shAngleRegulate(f32);

inline float fabsf(register float x) {
    register float r;
    asm { abs.s r, x }
    return r;
}

inline float fabsf_ip(register float x) {
    asm { abs.s x, x }
    return x;
}

s32 ItemCheckLookPoint(Item_List *item, LookData *lp) {
    LookData l;
    f32 y;
    f32 dx;
    f32 dz;

    l = *lp;
    y = CharToFloat2((s8 *)item + 8);
    if (!(y <= 100.0f + l.y) || y < -750.0f + l.y) {
        return 0;
    }
    dx = item->pos_x - l.x;
    dz = item->pos_z - l.z;
    if (!(fabsf(dx) <= 400.0f) || !(fabsf(dz) <= 400.0f)) {
        return 0;
    }
    dx *= dx;
    dz *= dz;
    if (!(dx + dz <= 160000.0f)) {
        return 0;
    }
    if (!(fabsf_ip(shAngleRegulate(l.rot - shAtan2(item->pos_z - l.pz, item->pos_x - l.px))) <= 0.5235988f)) {
        return 0;
    }
    return 1;
}
