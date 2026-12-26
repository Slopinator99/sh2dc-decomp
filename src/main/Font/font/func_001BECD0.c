/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s16 x0, y0; s32 p4; s16 x1; u16 unkA; u32 col; s32 z; } F; typedef struct { s16 a, h; } FH;
extern char D_01148FC0[]; extern u16 D_01169F2C; extern F *D_01169F20; extern u32 D_0116906C; extern u16 D_01169076; extern s32 D_01169048; extern FH D_002E45A0[];
extern u32 D_0116904C, D_01169050, D_01169064; extern s16 D_011699F6, D_011699EC;
void func_001BECD0(s32 x, s32 w, s32 y) {
    u32 b;
    u32 g;
    u32 r;
    F *f;
    s32 o, i;
    i = *(s16 *)(D_01148FC0 + (o = 0x20A2C));
    if (i < D_01169F2C) {
#ifdef VERSION_PAL
        y = PAL_Y(y);
#endif
        f = &D_01169F20[i];
        f->x0 = x << 4;
        if (D_0116906C & 0x800) {
            f->y0 = ((y + D_01169076 / 2) >> 1) << 5;
        } else {
            f->y0 = ((y + D_002E45A0[D_01169048].h / 2) >> 1) << 5;
        }
        f->x1 = ((x + w) << 4) - 1;
        f->unkA = 0xFE00;
        r = ((D_0116904C & 0xFF) + (D_01169050 & 0xFF)) >> 1;
        g = (((D_0116904C >> 8) & 0xFF) + ((D_01169050 >> 8) & 0xFF)) >> 1;
        b = (((D_0116904C >> 16) & 0xFF) + ((D_01169050 >> 16) & 0xFF)) >> 1;
        f->col = (D_01169064 << 24) | ((b << 16) | (r | (g << 8)));
        f->z = D_011699F6;
        D_011699EC++;
    }
}
