/* CFLAGS: -O2,p */
/* fogBlow (src/Fog/fog_blow.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { f32 x0[4]; f32 x10[4]; f32 x20[4]; f32 x30[4]; f32 x40[4]; f32 x50[4]; } FogPart;
extern FogPart D_005A4590[];
extern f32 D_005BA340[4];
extern s16 D_0120E040;
extern s16 D_005BA3EE;
f32 shRandF(void);
void shRandV_Scale(f32 *, f32);

void fogBlow(f32 *src) {
    VuVec v;
    FogPart *p;

    if (D_0120E040 < 200) {
        vuSub(v, src, D_005BA340);
        if (fpAbs(v[0]) > 2000.0f || fpAbs(v[2]) > 2000.0f) {
            return;
        }
        p = &D_005A4590[D_0120E040++ + 500];
        vuCopyPoint(p->x0, src);
        shRandV_Scale(v, 0.1f);
        vuAdd(p->x10, src + 4, v);
        p->x10[3] = 0.0f;
        vuZero(p->x20);
        vuZero(p->x30);
        vuZero(p->x40);
        p->x40[0] = shRandF();
        p->x40[1] = shRandF();
        vuZero(p->x50);
        p->x50[0] = D_005BA3EE / 4;
        p->x20[0] = src[7];
    }
}
