/* CFLAGS: -O2,p */
/* shGetHumanAttackSprayPos (src/Chacter/sh_character_battle.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
f32 shAtan2(f32, f32);
f32 shSinF(f32);
f32 shCosF(f32);

void shGetHumanAttackSprayPos(s32 kind, f32 *pos, f32 *dir, f32 *out) {
    VuVec v;
    VuVec d;
    f32 b;
    f32 a;

    a = shAtan2(dir[2], dir[0]);
    b = shAtan2(vuLengthXZ(dir), dir[1]);
    switch (kind) {
    case 0:
        v[0] = pos[0] + 900.0f * shSinF(a);
        v[2] = pos[2] + 900.0f * shCosF(a);
        v[1] = pos[1] + 900.0f * shSinF(b);
        break;
    case 1:
        v[0] = pos[0] + 900.0f * shSinF(a);
        v[2] = pos[2] + 900.0f * shCosF(a);
        v[1] = pos[1] + 900.0f * shSinF(0.41887903f + b);
        break;
    case 2:
        v[0] = pos[0] + 900.0f * shSinF(0.41887903f + a);
        v[2] = pos[2] + 900.0f * shCosF(0.41887903f + a);
        v[1] = pos[1] + 900.0f * shSinF(b);
        break;
    case 3:
        v[0] = pos[0] + 900.0f * shSinF(a);
        v[2] = pos[2] + 900.0f * shCosF(a);
        v[1] = pos[1] + 900.0f * shSinF(b - 0.41887903f);
        break;
    case 4:
        v[0] = pos[0] + 900.0f * shSinF(a - 0.41887903f);
        v[2] = pos[2] + 900.0f * shCosF(a - 0.41887903f);
        v[1] = pos[1] + 900.0f * shSinF(b);
        break;
    }
    d[0] = v[0] - pos[0];
    d[1] = v[1] - pos[1];
    d[2] = v[2] - pos[2];
    d[3] = 0.0f;
    vuNormalize(out, d);
}
