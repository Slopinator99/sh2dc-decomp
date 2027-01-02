/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
extern s8 D_002D4AA0[];
extern Q D_0064DE00, D_0064DDF0;
s32 sh2gfw_GetFilterFBP(s8 *, s32);
u128 *drawGetScaledColor(void);
u64 *shdw_Composite_Shadow(u64 *p) {
    s32 *w = (s32 *)p;
    f32 *f = (f32 *)p;
    s32 n = sh2gfw_GetFilterFBP(D_002D4AA0, 1) << 5;

    *(u128 *)p = 0;
    w[0] = 0x1000000A;
    p[2] = 0x1000000000000005ULL;
    p[3] = 0xE;
    p[4] = 0;
    p[5] = 0x3F;
    *(Q *)(p + 6) = D_0064DE00;
    *(Q *)(p + 8) = D_0064DDF0;
    p[11] = 6;
    p[10] = (s64)n | 0x620010000LL;
    p[13] = 0x14;
    p[12] = 0x60;
    p[14] = 0x702B400000008001ULL;
    p[15] = 0xE512512;
    f[0x20] = 1.0f;
    f[0x21] = 1.0f;
    f[0x22] = 1.0f;
    w[0x23] = 0;
    *(u128 *)(p + 0x12) = *drawGetScaledColor();
    w[0x28] = 0x7000;
    w[0x29] = 0x7000;
    w[0x2A] = 0x10;
    w[0x2B] = 0;
    w[0x2C] = 0;
    w[0x2D] = 0;
    f[0x2E] = 1.0f;
    w[0x2F] = 0;
    *(u128 *)(p + 0x18) = *drawGetScaledColor();
    w[0x34] = 0x9000;
    w[0x35] = 0x9000;
    w[0x36] = 0x10;
    w[0x37] = 0;
    p[0x1D] = 0x3F;
    p[0x1C] = 0;
    w[0] = 0x1000000E;
    w[1] = 0;
    w[2] = 0x11000000;
    w[3] = 0x5000000E;
    *(u128 *)(p + 0x1E) = 0;
    w[0x3C] = 0x60000000;
    return p + 0x20;
}
