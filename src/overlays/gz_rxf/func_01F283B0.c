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
    m.ap = D_11444C0;
    { s32 o = -1; m.tex = o; m.clut = o; }
    m.status |= 1;
    if (!(f <= 0.0f)) {
        m.r0 = x = D_01F2A3E0;
        m.r1 = y = D_01F2A3E8;
        m.r2 = x + 0x900;
        m.r3 = y + 0x700;
        m.status |= 2;
        m.us0 = 0;
        m.vt0 = 0;
        m.us1 = 0x8F0;
        m.vt1 = 0x6F0;
        m.status |= 4;
        m.otp = 4;
        m.a = (s32)(128.0f * f);
        m.alpha_a = 0;
        { s32 t = 1; m.alpha_b = t; m.alpha_c = 0; m.alpha_d = t; }
        m.alpha_fix = 0x80;
        m.status |= 0x20;
        PictureDraw((OverlayMessage *)&m);
    }
    if (!(g <= 0.0f)) {
        m.r0 = x = D_01F2A3F0;
        m.r1 = y = D_01F2A3F8;
        m.r2 = x + 0x500;
        m.r3 = y + 0x700;
        m.status |= 2;
        m.us0 = 0x900;
        m.vt0 = 0;
        m.us1 = 0xDF0;
        m.vt1 = 0x6F0;
        m.status |= 4;
        m.otp = 3;
        m.a = (s32)(128.0f * g);
        m.alpha_a = 0;
        { s32 t = 1; m.alpha_b = t; m.alpha_c = 0; m.alpha_d = t; }
        m.alpha_fix = 0x80;
        m.status |= 0x20;
        PictureDraw((OverlayMessage *)&m);
    }
}
