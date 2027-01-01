/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s16 p0, a; s16 p4[4]; s16 b; } W;
typedef struct { s8 p0[8]; f32 sx, sy; u16 n; s8 p12[0xE]; f32 x, y, z; s8 p2C[4]; f32 col[4]; s8 p40[0x14]; void *pkt; W *w; } O;
f32 shRandF(void); f32 EFCTGetPassingTimePerFrame(void); f32 shSway1f(f32, f32);
void SetEffectVertexSpriteXZ(f32, f32, void *); void SpriteLocalRot();
void SetBloodDropObjectPos(O *o) {
    if ((o->w->a == o->w->b) != 0) {
        o->sy = o->sx = 32.0f + 32.0f * shRandF() - 16.0f;
    } else {
        o->sx *= 33.8f * EFCTGetPassingTimePerFrame();
        o->sy *= 33.8f * EFCTGetPassingTimePerFrame();
    }
    if ((o->w->a == o->w->b) != 0) {
        o->x = shSway1f(-96.0f, 96.0f);
        o->z = shSway1f(-96.0f, 96.0f);
    }
    SetEffectVertexSpriteXZ(o->sx, o->sy, o->pkt);
    SpriteLocalRot(o->pkt, o->n, o->col);
}
