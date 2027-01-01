/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { s8 p[0x30]; u8 r, g, b, a; s8 p34[0x1C]; s16 on; s8 p52[0xE]; } Vt;
void EfctFree(Vt *); Vt *EfctMalloc(s32); void SetEffectVertexSpriteXY(f32, f32, Vt *); void SetEffectVertexSpriteXZ(f32, f32, Vt *); void SpriteLocalRot(Vt *, s32, f32 *);
u32 InitEffectVertexSprite(f32 w, f32 h, s32 no, u16 kind, Vt **pV, f32 *rot, u8 *rgba) {
    s32 i;

    if (*pV) {
        EfctFree(*pV);
        *pV = 0;
    }
    *pV = EfctMalloc(0x180);
    if (!*pV) {
        return 0;
    }
    if (kind == 0) {
        SetEffectVertexSpriteXY(w, h, *pV);
    } else if (kind == 0) {
        SetEffectVertexSpriteXZ(w, h, *pV);
    }
    SpriteLocalRot(*pV, 4, rot);
    for (i = 0; i < 4; i++) {
        (*pV)[i].r = rgba[0];
        (*pV)[i].g = rgba[1];
        (*pV)[i].b = rgba[2];
        (*pV)[i].a = rgba[3];
        (*pV)[i].on = 1;
    }
    return 4;
}
