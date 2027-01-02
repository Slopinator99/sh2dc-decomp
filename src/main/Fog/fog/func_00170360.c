/* fogSetObj2 (src/Fog/fog.c, beta debug symbols, gap) */
#include "types.h"
#include "Fog/fog_local.h"

#define NULL ((void *)0)

FogObj *fogGetObj(s64, s32 *, f32);
extern s16 D_005BA3E8;
extern FogWork D_005A4590;
extern f32 D_005BA3D8;

void fogSetObj2(s64 id, register s32 *pos, f32 r) {
    register FogObj *o;
    s16 i;

    o = fogGetObj(id, pos, r);
    if (o == NULL) {
        i = D_005BA3E8;
        D_005BA3E8 = i + 1;
        o = &D_005A4590.obj[i];
    }
    asm {
        lq t7, 0(pos)
        sq t7, 0(o)
    }
    o->q = 0;
    o->r = r;
    *(f32 *)((s8 *)o + 0x1C) = D_005BA3D8;
    o->inv = 1.0f / D_005BA3D8;
    o->id = id;
    o->type = 1;
}
