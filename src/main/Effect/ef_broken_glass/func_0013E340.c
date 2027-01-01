/* CFLAGS: -O2,p */
#include "types.h"
#include "Effect/ef_broken_glass.h"

typedef int u128 __attribute__((mode(TI)));
#define F(e, t, o) (*(t *)((s8 *)(e) + (o)))
f32 shRandF(void);
static inline f32 sq(f32 x) {
    x *= x;
    return x;
}
static inline f32 asq(register f32 x) {
    asm { mul.s x, x, x }
    return x;
}
void GetParticleTrans(EfctBrokenGlassParticle *o, f32 t) {
    f32 d;
    o->trans[0] = o->spd[0] * t;
    o->trans[2] = o->spd[2] * t;
    if (o->top == 0.0f) {
        o->trans[1] = o->spd[1] * t + 1225.0f * asq(t);
        if (o->spd[1] + 2450.0f * t >= 0.0f) {
            o->top = o->trans[1];
            o->falling_param = 0.05f + 0.45f * shRandF();
            o->top_time = t;
        }
    } else {
        d = t - o->top_time;
        d *= d;
        o->trans[1] = o->top + 4900.0f * (0.5f * o->falling_param) * d;
    }
}
