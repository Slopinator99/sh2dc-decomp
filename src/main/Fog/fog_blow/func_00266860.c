/* CFLAGS: -O2,p */
/* fogBlow (src/Fog/fog_blow.c, beta debug symbols, exact) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

typedef struct { f32 pos[4]; f32 mv[4]; f32 dd[4]; f32 degree[4]; f32 x40[4]; f32 x50[4]; } FogPart;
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
        vuCopyPoint(p->pos, src);
        shRandV_Scale(v, 0.1f);
        vuAdd(p->mv, src + 4, v);
        p->mv[3] = 0.0f;
        vuZero(p->dd);
        vuZero(p->degree);
        vuZero(p->x40);
        p->x40[0] = shRandF();
        p->x40[1] = shRandF();
        vuZero(p->x50);
        p->x50[0] = D_005BA3EE / 4;
        p->dd[0] = src[7];
    }
}
