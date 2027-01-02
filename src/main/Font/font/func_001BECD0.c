/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s16 a, h; } FH;
extern char D_01148FC0[]; extern u16 D_01169F2C; extern FONT_STREAM_DATA *D_01169F20; extern u32 oddeven; extern u16 D_01169076; extern s32 D_01169048; extern FH D_002E45A0[];
extern u32 D_0116904C, D_01169050, D_01169064; extern s16 D_011699F6, D_011699EC;
void fontSetLine(s32 x, s32 w, s32 y) {
    u32 b;
    u32 g;
    u32 r;
    FONT_STREAM_DATA *f;
    s32 o, i;
    i = *(s16 *)(D_01148FC0 + (o = 0x20A2C));
    if (i < D_01169F2C) {
#ifdef VERSION_PAL
        y = PAL_Y(y);
#endif
        f = &D_01169F20[i];
        f->x = x << 4;
        if (oddeven & 0x800) {
            f->y = ((y + D_01169076 / 2) >> 1) << 5;
        } else {
            f->y = ((y + D_002E45A0[D_01169048].h / 2) >> 1) << 5;
        }
        f->u = ((x + w) << 4) - 1;
        f->v = 0xFE00;
        r = ((D_0116904C & 0xFF) + (D_01169050 & 0xFF)) >> 1;
        g = (((D_0116904C >> 8) & 0xFF) + ((D_01169050 >> 8) & 0xFF)) >> 1;
        b = (((D_0116904C >> 16) & 0xFF) + ((D_01169050 >> 16) & 0xFF)) >> 1;
        f->rgb_u = (D_01169064 << 24) | ((b << 16) | (r | (g << 8)));
        f->rgb_d = D_011699F6;
        D_011699EC++;
    }
}
