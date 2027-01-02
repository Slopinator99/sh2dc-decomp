/* CFLAGS: -O2,p */
/* SplashEffect2913F0_Initialize: a name of ours, the original name is not known */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 p[5]; f32 Alpha; s32 Timer; f32 unk1C; } S;
typedef struct { s8 p[0x20]; f32 v[4]; } E;
extern f32 D_003AC830[], D_003AC820[];
f32 sceVu0InnerProduct(f32 *, f32 *); f32 HH_MathWrapper_Sqrtf(f32); f32 asinf(f32); void sceVu0CopyVector(f32 *, f32 *); void sceVu0Normalize(f32 *, f32 *);
static inline f32 ab(f32 a) {
    if (a < 0.0f) {
        a = -a;
    }
    return a;
}
s32 SplashEffect2913F0_Initialize(S *s, E *e) {
    f32 v[4];
    f32 *d;
    f32 a, b;
    s->Timer = 0;
    d = e->v;
    s->Alpha = 0.5f * ab(asinf(d[1] / HH_MathWrapper_Sqrtf(sceVu0InnerProduct(d, d))));
    sceVu0CopyVector(v, d);
    v[1] = 0.0f;
    sceVu0Normalize(v, v);
    a = sceVu0InnerProduct(v, D_003AC830);
    b = sceVu0InnerProduct(v, D_003AC820);
    s->unk1C = a;
    if (b < 1.5707964f) {
        s->unk1C = -s->unk1C;
    }
    return 1;
}
