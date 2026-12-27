/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
static inline void cpv(register void *d, register void *s) {
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
}
typedef union { u128 q; f32 f[4]; } V; typedef struct { s16 idx; s16 p2[3]; f32 w, h; u16 spr; s8 p12[0xE]; V v20, v30, v40; s32 p50; s32 unk54, unk58; } O;
s32 func_0013F340(s32, s32, s32 *, f32); void func_00141190(s32, f32 *, f32 *); f32 func_001758C0(f32, f32); void func_00141280(u8, u8 *); s32 func_00175770(void); u16 func_0013F460(V *, f32, f32, s32, s32 *, V *, u8 *); void func_00141F00(O *);
s32 func_00140C60(O *o, s32 idx, f32 *pos, s32 wep, u8 light) {
    u8 rgba[4];
    f32 w;
    f32 h;

    o->idx = idx;
    {
        void * h0 = &o->v40;
        cpv(h0, pos);
    }
    if (func_0013F340(8, 0, &o->unk58, 0.1f) == 0) {
        return 0;
    }
    func_00141190(wep, &w, &h);
    o->w = w;
    o->h = h;
    o->v20.q = 0;
    o->v20.f[0] = func_001758C0(-(0.1f * w), 0.1f * w / 2.0f);
    {
        f32 h1 = 0.1f * h / 2.0f;
        o->v20.f[1] = func_001758C0(-(0.1f * h), h1);
    }
    func_00141280(light, rgba);
    o->v30.q = 0;
    o->v30.f[2] = 0.017453292f * (func_00175770() % 361 - 180);
    o->spr = func_0013F460(&o->v40, o->w, o->h, 0, &o->unk54, &o->v30, rgba);
    if (o->spr == 0) {
        return 0;
    }
    func_00141F00(o);
    return 1;
}
