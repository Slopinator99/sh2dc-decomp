/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s16 x, y, w, h, u, v; u32 c0, c1; s16 uw, uh; } G; typedef struct { s16 x, y, w, h, u, v; u32 c0, c1; } F; typedef struct { s16 a, b; } Sz;
extern char D_01148FC0[]; extern u16 D_01169F2E, D_01169F2C; extern s16 D_011699EE, D_011699EC, D_011699F6, D_01169074, D_01169076; extern G *D_01169F24; extern F *D_01169F20; extern s32 D_01169064, D_0116904C, D_01169050, D_01169048; extern u32 D_0116906C; extern Sz D_002E45A0[];
s32 func_001BE150(u16);
void func_001BE670(u16 code, u16 x, u16 y) {
    G *g;
    F *f;
    s32 num;
    s32 o, o2, o3, o4;
#ifdef VERSION_PAL
    y = PAL_Y(y);
#endif
    if (D_0116906C & 0x800) {
        if (*(s16 *)(D_01148FC0 + (o = 0x20A2E)) < D_01169F2E) {
            num = func_001BE150(code);
            g = &D_01169F24[D_011699EE];
            g->x = (s16)x * 16;
            g->y = (s16)y * 16;
            g->u = num % 25 * 20;
            g->v = num / 25 * 30;
            g->c0 = D_0116904C | (D_01169064 << 24);
            g->c1 = D_01169050 | (D_011699F6 << 24);
            g->uw = D_002E45A0[*(s32 *)(D_01148FC0 + (o2 = 0x20088))].a * 16;
            g->uh = D_002E45A0[D_01169048].b * 16;
            g->w = D_01169074 * 16;
            g->h = D_01169076 * 16;
            D_011699EE++;
        }
    } else {
        if (*(s16 *)(D_01148FC0 + (o3 = 0x20A2C)) < D_01169F2C) {
            num = func_001BE150(code);
            f = &D_01169F20[D_011699EC];
            f->x = (s16)x * 16;
            f->y = (s16)y * 16;
            f->u = num % 25 * 20;
            f->v = num / 25 * 30;
            f->c0 = D_0116904C | (D_01169064 << 24);
            f->c1 = D_01169050 | (D_011699F6 << 24);
            f->w = D_002E45A0[*(s32 *)(D_01148FC0 + (o4 = 0x20088))].a * 16;
            f->h = D_002E45A0[D_01169048].b * 16;
            D_011699EC++;
        }
    }
}
