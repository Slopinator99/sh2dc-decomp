/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x10]; u8 l, r, u, d; s8 p14[8]; f32 ang; } Pad;
extern Pad D_003FFAAC; extern u8 D_003FFC0A; extern f32 D_003FFBF4, D_003FFBF8;
f32 func_00175440(f32); f32 func_001754F0(f32);
static inline f32 len(register f32 a, register f32 b) {
    register f32 r;
    asm {
        mula.s a, a
        madd.s r, b, b
        sqrt.s r, r
        nop
    }
    return r;
}
f32 func_00107C50(void) {
    Pad *pad = &D_003FFAAC;
    f32 p;
    f32 y;
    f32 x;
    switch (D_003FFC0A) {
    case 1:
        x = D_003FFBF4;
        y = D_003FFBF8;
        break;
    case 0:
        x = y = 0.0f;
        if (pad->l) y = -1.0f;
        if (pad->r) y = 1.0f;
        if (pad->u) x = -1.0f;
        if (pad->d) x = 1.0f;
        x = x * func_00175440(pad->ang);
        y = -y * func_001754F0(pad->ang);
        break;
    default:
        x = y = 0.0f;
        break;
    }
    p = len(x, y);
    return p < 0.0f ? 0.0f : (p > 1.0f ? 1.0f : p);
}
