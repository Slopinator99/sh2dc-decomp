/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p0[0x70]; f32 a[4]; s8 p80[0x140]; f32 b[4]; s8 p1D0[0xA9B4]; f32 unkAB84; } W;
static inline f32 dist3(register f32 *b, register f32 *a) {
    register f32 d;
    asm {
        ASM_NOREORDER
        lwc1 d, 0(a)
        lwc1 f8, 0(b)
        lwc1 f9, 4(a)
        sub.s d, d, f8
        lwc1 f10, 4(b)
        mula.s d, d
        lwc1 d, 8(a)
        lwc1 f8, 8(b)
        sub.s f9, f9, f10
        sub.s d, d, f8
        madda.s f9, f9
        madd.s d, d, d
        sqrt.s d, d
        ASM_REORDER
    }
    return d;
}
static inline f32 clampf(f32 v, f32 lo, f32 hi) {
    return v < lo ? lo : (v > hi ? hi : v);
}
f32 vcRetSelfViewEffectRate(u8 type, W *w) {
    f32 mul;
    f32 max;
    f32 d;
    f32 r;

    if (type != 5 && type != 3) {
        return 0.0f;
    }
    if (type == 3) {
        max = 1.0f;
    } else {
        max = 0.35f;
    }
    d = dist3(w->b, w->a);
    if (d < 250.0f) {
        r = max;
    } else if (d > 600.0f) {
        r = 0.0f;
    } else {
        r = max * (600.0f - d) / 350.0f;
    }
    if (w->unkAB84 > 2000.0f) {
        mul = 1.0f;
    } else if (w->unkAB84 < 1000.0f) {
        mul = 0.0f;
    } else {
        mul = (w->unkAB84 - 1000.0f) / 1000.0f;
    }
    r *= mul;
    r = clampf(r, 0.0f, max);
    return r;
}
