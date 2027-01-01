/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 a, b, dist, h; } S;
typedef struct { s32 p[5]; f32 unk14; } C;
extern C D_01101980;
f32 shAngleRegulate(f32); void vcAddOfsToPos(f32 *, C *, f32, f32, f32);
void vcSetRefPosAndSysRef2CamParam(f32 *pos, S *s, s32 f, s32 b, s32 r, s32 l, s32 u, s32 d) {
    if (f) s->dist -= 50.0f;
    if (b) s->dist += 50.0f;
    if (r) s->a -= 0.017453292f;
    if (l) s->a += 0.017453292f;
    if (u) s->h -= 50.0f;
    if (d) s->h += 50.0f;
    s->a = shAngleRegulate(s->a);
    if (s->dist < 500.0f) s->dist = 500.0f;
    vcAddOfsToPos(pos, &D_01101980, 250.0f, D_01101980.unk14, -500.0f);
}
