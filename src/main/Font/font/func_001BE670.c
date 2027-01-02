/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "vector_types.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
extern char D_01148FC0[]; extern u16 D_01169F2E, D_01169F2C; extern s16 D_011699EE, D_011699EC, D_011699F6, D_01169074, D_01169076; extern WFONT_STREAM_DATA *D_01169F24; extern FONT_STREAM_DATA *D_01169F20; extern s32 D_01169064, D_0116904C, D_01169050, D_01169048; extern u32 oddeven; extern ShortPair D_002E45A0[];
s32 fontLoad(u16);
void fontSet(u16 code, u16 x, u16 y) {
    WFONT_STREAM_DATA *g;
    FONT_STREAM_DATA *f;
    s32 num;
    s32 o, o2, o3, o4;
#ifdef VERSION_PAL
    y = PAL_Y(y);
#endif
    if (oddeven & 0x800) {
        if (*(s16 *)(D_01148FC0 + (o = 0x20A2E)) < D_01169F2E) {
            num = fontLoad(code);
            g = &D_01169F24[D_011699EE];
            g->x = (s16)x * 16;
            g->y = (s16)y * 16;
            g->u = num % 25 * 20;
            g->v = num / 25 * 30;
            g->rgb_u = D_0116904C | (D_01169064 << 24);
            g->rgb_d = D_01169050 | (D_011699F6 << 24);
            g->w = D_002E45A0[*(s32 *)(D_01148FC0 + (o2 = 0x20088))].a * 16;
            g->h = D_002E45A0[D_01169048].b * 16;
            g->vw = D_01169074 * 16;
            g->vh = D_01169076 * 16;
            D_011699EE++;
        }
    } else {
        if (*(s16 *)(D_01148FC0 + (o3 = 0x20A2C)) < D_01169F2C) {
            num = fontLoad(code);
            f = &D_01169F20[D_011699EC];
            f->x = (s16)x * 16;
            f->y = (s16)y * 16;
            f->u = num % 25 * 20;
            f->v = num / 25 * 30;
            f->rgb_u = D_0116904C | (D_01169064 << 24);
            f->rgb_d = D_01169050 | (D_011699F6 << 24);
            f->w = D_002E45A0[*(s32 *)(D_01148FC0 + (o4 = 0x20088))].a * 16;
            f->h = D_002E45A0[D_01169048].b * 16;
            D_011699EC++;
        }
    }
}
