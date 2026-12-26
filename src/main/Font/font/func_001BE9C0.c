/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s16 x, y, w, h, u, v; u32 c0, c1; s16 uw, uh; } G; typedef struct { s16 a, b; } Sz;
extern char D_01148FC0[]; extern u16 D_01169F2E; extern s32 D_0116A568, D_0116A56C; extern s16 D_011699EE, D_011699F6; extern G *D_01169F24; extern s32 D_01169064, D_0116904C, D_01169050, D_01169048; extern Sz D_002E45A0[];
s32 func_001BE150(u16);
void func_001BE9C0(u16 code, u16 x, u16 y, u16 w, u16 h) {
    G *g;
    s32 num;
    s32 tx;
    s32 ty;
    s32 o;
    s32 o2;
#ifdef VERSION_PAL
    y = PAL_Y(y);
#endif
    if (*(s16 *)(D_01148FC0 + (o = 0x20A2E)) < D_01169F2E) {
        num = func_001BE150(code);
        tx = x * 16 - D_0116A568;
        ty = y * 16 - D_0116A56C;
        if (tx + w * 16 < 0x7000 || ty + h * 16 < 0x7000 || tx - w * 16 > 0x9000 || ty - h * 16 > 0x9000) {
            return;
        }
        g = &D_01169F24[D_011699EE];
        g->x = x * 16;
        g->y = y * 16;
        g->u = num % 25 * 20;
        g->v = num / 25 * 30;
        g->c0 = D_0116904C | (D_01169064 << 24);
        g->c1 = D_01169050 | (D_011699F6 << 24);
        g->uw = D_002E45A0[*(s32 *)(D_01148FC0 + (o2 = 0x20088))].a * 16;
        g->uh = D_002E45A0[D_01169048].b * 16;
        g->w = w * 16;
        g->h = h * 16;
        D_011699EE++;
    }
}
