/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

void EfctFree(EFCTVertexData *); EFCTVertexData *EfctMalloc(s32); void SetEffectVertexSpriteXY(f32, f32, EFCTVertexData *); void SetEffectVertexSpriteXZ(f32, f32, EFCTVertexData *); void SpriteLocalRot(EFCTVertexData *, s32, f32 *);
u32 InitEffectVertexSprite(f32 w, f32 h, s32 no, u16 kind, EFCTVertexData **pV, f32 *rot, u8 *rgba) {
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
        (*pV)[i].rgba[0] = rgba[0];
        (*pV)[i].rgba[1] = rgba[1];
        (*pV)[i].rgba[2] = rgba[2];
        (*pV)[i].rgba[3] = rgba[3];
        (*pV)[i].is_valid = 1;
    }
    return 4;
}
