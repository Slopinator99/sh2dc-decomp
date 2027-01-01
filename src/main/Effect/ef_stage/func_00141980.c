/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { struct { s8 p0[0x40]; f32 s, t; s8 p48[0x18]; } v[4]; } G;
typedef struct { s16 u0, u2; s16 p4[4]; s16 uC; s8 pE[3]; u8 u11; } D; typedef struct { u16 kind; u16 u2; s32 p4; f32 w, h; u16 nv; s8 p12[0xE]; f32 pos[4]; f32 m[9]; G *g; D *d; } O;
f32 EFCTGetPassingTimePerFrame(void); f32 shSway1f(f32, f32); void SetEffectVertexSpriteXZ(f32, f32, G *); void SpriteLocalRot(G *, s32, f32 *);
static inline s32 last(O *o) {
    return o->d->u2 == o->d->uC;
}
void SetBloodPoolObjectPos(O *o) {
    if (last(o)) {
        o->w = 150.0f;
        o->h = 150.0f;
    } else {
        o->w *= 30.88f * EFCTGetPassingTimePerFrame();
        o->h *= 30.88f * EFCTGetPassingTimePerFrame();
    }
    if (last(o)) {
        if (o->kind == 0) {
            o->pos[0] = -1.0f * shSway1f(112.5f, 112.5f);
            o->pos[2] = -1.0f * shSway1f(112.5f, 112.5f);
        } else if (o->kind == 1) {
            o->pos[0] = shSway1f(112.5f, 112.5f);
            o->pos[2] = -1.0f * shSway1f(112.5f, 112.5f);
        } else if (o->kind == 2) {
            o->pos[0] = -1.0f * shSway1f(112.5f, 112.5f);
            o->pos[2] = shSway1f(112.5f, 112.5f);
        } else if (o->kind == 3) {
            o->pos[0] = shSway1f(112.5f, 112.5f);
            o->pos[2] = shSway1f(112.5f, 112.5f);
        }
    }
    SetEffectVertexSpriteXZ(o->w, o->h, o->g);
    SpriteLocalRot(o->g, o->nv, o->m);
}
