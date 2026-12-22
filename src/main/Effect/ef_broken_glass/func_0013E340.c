/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
#define F(e, t, o) (*(t *)((s8 *)(e) + (o)))
typedef struct Obj { s8 pad0[0x80]; f32 x; f32 y; f32 z; s8 pad8C[0x4]; f32 vx; f32 vy; f32 vz; s8 pad9C[0x8]; f32 y0; f32 b; f32 t0; } Obj;
f32 func_001757A0(void);
static inline f32 sq(f32 x) {
    x *= x;
    return x;
}
static inline f32 asq(register f32 x) {
    asm { mul.s x, x, x }
    return x;
}
void func_0013E340(Obj *o, f32 t) {
    f32 d;
    o->x = o->vx * t;
    o->z = o->vz * t;
    if (o->y0 == 0.0f) {
        o->y = o->vy * t + 1225.0f * asq(t);
        if (o->vy + 2450.0f * t >= 0.0f) {
            o->y0 = o->y;
            o->b = 0.05f + 0.45f * func_001757A0();
            o->t0 = t;
        }
    } else {
        d = t - o->t0;
        d *= d;
        o->y = o->y0 + 4900.0f * (0.5f * o->b) * d;
    }
}
