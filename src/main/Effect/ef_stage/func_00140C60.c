/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

typedef int u128 __attribute__((mode(TI)));
static inline void cpv(register void *d, register void *s) {
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
}
typedef union { u128 q; f32 f[4]; } V; typedef struct { s16 idx; s16 p2[3]; f32 w, h; u16 spr; s8 p12[0xE]; V v20, v30, v40; s32 p50; s32 pVertex, pAnimData; } O;
s32 InitEffectAnimData(s32, s32, s32 *, f32); void GetGunSmokeObjectSize(s32, f32 *, f32 *); f32 shSway1f(f32, f32); void GetGunSmokeColor(u8, u8 *); s32 shRandI(void); u16 InitEffectVertexSprite(V *, f32, f32, s32, s32 *, V *, u8 *); void SetGunSmokeSTValue(O *);
s32 InitEffectObjectGunSmoke(O *o, s32 idx, f32 *pos, s32 wep, u8 light) {
    u8 rgba[4];
    f32 w;
    f32 h;

    o->idx = idx;
    {
        void * h0 = &o->v40;
        cpv(h0, pos);
    }
    if (InitEffectAnimData(8, 0, &o->pAnimData, 0.1f) == 0) {
        return 0;
    }
    GetGunSmokeObjectSize(wep, &w, &h);
    o->w = w;
    o->h = h;
    o->v20.q = 0;
    o->v20.f[0] = shSway1f(-(0.1f * w), 0.1f * w / 2.0f);
    {
        f32 h1 = 0.1f * h / 2.0f;
        o->v20.f[1] = shSway1f(-(0.1f * h), h1);
    }
    GetGunSmokeColor(light, rgba);
    o->v30.q = 0;
    o->v30.f[2] = 0.017453292f * (shRandI() % 361 - 180);
    o->spr = InitEffectVertexSprite(&o->v40, o->w, o->h, 0, &o->pVertex, &o->v30, rgba);
    if (o->spr == 0) {
        return 0;
    }
    SetGunSmokeSTValue(o);
    return 1;
}
