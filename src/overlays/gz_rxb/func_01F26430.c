/* CFLAGS: -O1,p --orig-mfc1 */
#include "types.h"
#include "overlay_shared/overlay_types.h"

#pragma opt_common_subs off
#pragma fast_fptosi on

extern volatile s32 D_11444C0;
extern volatile u32 D_11377EC;
extern f32 D_01F281A0;
extern u8 D_01F28198;
void PictureLoadImage(s32, s32, s32, s32);
void shQzero(volatile OverlayMessage *, s32);
void PictureDraw(volatile OverlayMessage *);

void func_01F26430(void) {
    volatile OverlayMessage m;
    u32 f;
    s32 t;

    { s32 d = D_11444C0, t = 2, n = -1; PictureLoadImage(d, t, n, n); }
    shQzero((OverlayMessage *)&m, 0x44);
    m.a = D_11444C0;
    { s32 o = -1; m.b = o; m.c = o; }
    m.s42 |= 1;
    m.s40 = 3;
    t = 128.0f * D_01F281A0;
    m.x2F = t;
    m.x30 = 0;
    { s32 t = 1; m.x31 = t; m.x32 = 0; m.x33 = t; }
    m.x34 = 0x80;
    m.s42 |= 0x20;
    if ((((f = D_11377EC) >> 5) & 1 && (f >> 11) & 1) || (((f = D_11377EC) >> 6) & 1 && (f >> 13) & 1) ||
        D_01F28198 == 1) {
        m.r0 = -0x12B;
        m.r1 = -0x9C;
        m.r2 = 0xB5;
        m.r3 = 0x324;
        m.s42 |= 2;
        m.w1C = 0x1E0;
        m.w20 = 0;
        { s32 t = 0x3C0; m.w24 = t; m.w28 = t; }
        m.s42 |= 4;
        PictureDraw((OverlayMessage *)&m);
    } else if ((((f = D_11377EC) >> 5) & 1 && (f >> 12) & 1) || (((f = D_11377EC) >> 6) & 1 && (f >> 14) & 1) ||
               D_01F28198 == 2) {
        m.r0 = -0x101;
        m.r1 = -0xA0;
        m.r2 = 0xDF;
        m.r3 = 0x320;
        m.s42 |= 2;
        m.w1C = 0;
        m.w20 = 0;
        m.w24 = 0x1E0;
        m.w28 = 0x3C0;
        m.s42 |= 4;
        PictureDraw((OverlayMessage *)&m);
    }
}
