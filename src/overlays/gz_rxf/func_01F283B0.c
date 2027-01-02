/* CFLAGS: -O1,p --orig-mfc1 */
#include "types.h"
#include "overlay_shared/overlay_types.h"

#pragma opt_common_subs off
#pragma fast_fptosi on

extern volatile s32 D_11444C0;
extern s16 D_01F2A3E0;
extern s16 D_01F2A3E8;
extern s16 D_01F2A3F0;
extern s16 D_01F2A3F8;
void PictureLoadImage(s32, s32, s32, s32);
void shQzero(volatile OverlayMessage *, s32);
void PictureDraw(volatile OverlayMessage *);

void func_01F283B0(f32 f, f32 g) {
    volatile OverlayMessage m;
    s16 x, y;

    { s32 d = D_11444C0, t = 2, n = -1; PictureLoadImage(d, t, n, n); }
    shQzero((OverlayMessage *)&m, 0x44);
    m.a = D_11444C0;
    { s32 o = -1; m.b = o; m.c = o; }
    m.s42 |= 1;
    if (!(f <= 0.0f)) {
        m.r0 = x = D_01F2A3E0;
        m.r1 = y = D_01F2A3E8;
        m.r2 = x + 0x900;
        m.r3 = y + 0x700;
        m.s42 |= 2;
        m.w1C = 0;
        m.w20 = 0;
        m.w24 = 0x8F0;
        m.w28 = 0x6F0;
        m.s42 |= 4;
        m.s40 = 4;
        m.x2F = (s32)(128.0f * f);
        m.x30 = 0;
        { s32 t = 1; m.x31 = t; m.x32 = 0; m.x33 = t; }
        m.x34 = 0x80;
        m.s42 |= 0x20;
        PictureDraw((OverlayMessage *)&m);
    }
    if (!(g <= 0.0f)) {
        m.r0 = x = D_01F2A3F0;
        m.r1 = y = D_01F2A3F8;
        m.r2 = x + 0x500;
        m.r3 = y + 0x700;
        m.s42 |= 2;
        m.w1C = 0x900;
        m.w20 = 0;
        m.w24 = 0xDF0;
        m.w28 = 0x6F0;
        m.s42 |= 4;
        m.s40 = 3;
        m.x2F = (s32)(128.0f * g);
        m.x30 = 0;
        { s32 t = 1; m.x31 = t; m.x32 = 0; m.x33 = t; }
        m.x34 = 0x80;
        m.s42 |= 0x20;
        PictureDraw((OverlayMessage *)&m);
    }
}
