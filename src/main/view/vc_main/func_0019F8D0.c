/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x44]; s32 flags; s32 p48; s32 type; } R;
typedef struct { R *rd; s8 p4[0x14]; f32 a[4]; s8 p28[8]; f32 b[4]; f32 maxy, miny; s8 p48[0x88]; s8 cv[0x80]; } N;
typedef struct { s8 p[0x220]; N n[130]; s8 pad[2]; } W0; typedef struct { s8 p[0x220]; N n[128]; s32 num; } W;
void vcTransRotRoadArea(f32 *, s8 *, f32 *); f32 vcGetXZSumDistFromLimArea(f32 *, f32 *, f32, f32, f32, f32, f32, f32, s32);
f32 vcGetNearestNEAR_ROAD_DATA(N **out, u8 chk, u8 type, f32 *pos, W *w, s32 only) {
    N *near;
    f32 min;
    f32 cp[4];
    f32 x0;
    N *n;
    f32 x1;
    f32 dummy;
    f32 z0;
    f32 z1;
    f32 d;

    near = 0;
    min = 3.4028235e38f;
    for (n = w->n; n < &w->n[w->num]; n++) {
        if (n->rd->type != type) {
            continue;
        }
        if (only && !(n->rd->flags & 0x80)) {
            continue;
        }
        switch (chk) {
        case 0:
            x0 = n->a[0];
            x1 = n->a[1];
            z0 = n->a[2];
            z1 = n->a[3];
            break;
        case 1:
            x0 = n->b[0];
            x1 = n->b[1];
            z0 = n->b[2];
            z1 = n->b[3];
            break;
        default:
            continue;
        }
        vcTransRotRoadArea(cp, n->cv, pos);
        d = vcGetXZSumDistFromLimArea(&dummy, &dummy, cp[0], cp[2], x0, x1, z0, z1, n->rd->flags & 0x80);
        if (d <= min && pos[1] <= n->maxy && !(pos[1] < n->miny)) {
            min = d;
            near = n;
        }
    }
    *out = near;
    return min;
}
