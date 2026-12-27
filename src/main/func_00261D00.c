/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p0[0x70]; f32 pos[4]; s8 p80[0x24]; f32 uA4; s8 pA8[0xF8]; f32 u1A0[4]; s8 p1B0[4]; f32 y; s8 p1B8[0x24]; f32 ang; } W;
extern f32 D_0120D8E8, D_0120D8EC; extern u16 D_010F6DD8; f32 func_00175220(f32, f32); f32 func_001751B0(f32);
static inline f32 dxz(register f32 *a, register f32 *b) {
    register f32 r;
    asm {
        ASM_NOREORDER
        lwc1 r, 0(b)
        lwc1 f8, 0(a)
        lwc1 f9, 8(b)
        lwc1 f10, 8(a)
        sub.s r, r, f8
        sub.s f9, f9, f10
        mula.s r, r
        madd.s r, f9, f9
        sqrt.s r, r
        ASM_REORDER
    }
    return r;
}
static inline f32 absf(register f32 x) {
    asm { abs.s x, x }
    return x;
}
void func_00261D00(W *w) {
    f32 a;
    f32 d;
    w->uA4 = D_0120D8E8 = 625.0f + w->y;
    a = absf(func_001751B0(func_00175220(w->pos[2] - w->u1A0[2], w->pos[0] - w->u1A0[0]) - w->ang));
    d = dxz(w->u1A0, w->pos);
    if (d < 1650.0f) {
        D_0120D8EC = 300.0f + w->y + -250.0f * (3.3f - d / 500.0f);
        if (d < 550.0f) {
            D_0120D8EC = -250.0f + w->y;
        }
    } else if ((D_010F6DD8 & 0x200) && a < 0.7853982f) {
        D_0120D8EC = 300.0f + w->y + -12.5f * (45.0f - 180.0f * (a / 3.1415927f));
    } else {
        D_0120D8EC = 300.0f + w->y;
    }
}
