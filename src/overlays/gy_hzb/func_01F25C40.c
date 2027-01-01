/* CFLAGS: -O1,p --orig-mfc1 */
#include "types.h"
#include "sh2_types.h"

#pragma opt_common_subs off
#pragma fast_fptosi on

extern volatile s32 D_11444C0;
extern f32 D_01F27C08;
extern f32 D_01F27C10;
void PictureLoadImage(s32, s32, s32, s32);
void shQzero(PicDraw_Data *, s32);
void PictureDraw(PicDraw_Data *);

/* CSE off (CSE on keeps the 0.0f in f20 across the blocks). The Msg is volatile so its field addresses are not kept
   in registers; the call arguments and the shared constants go through locals in the original order. */
void func_01F25C40(void) {
    volatile PicDraw_Data m;
    f32 f;
    s32 o;

    { s32 d = D_11444C0, t = 2, n = -1; PictureLoadImage(d, t, n, n); }
    shQzero((PicDraw_Data *)&m, 0x44);
    m.ap = (struct sh2gfw_AREA_HEAD *)D_11444C0;
    o = -1;
    m.tex = o;
    m.clut = o;
    m.status |= 1;
    f = D_01F27C08;
    if (!(f <= 0.0f)) {
        m.x0 = 0x939;
        m.y0 = 0x635;
        m.x1 = 0xA39;
        m.y1 = 0x735;
        m.status |= 2;
        m.us0 = 0;
        m.vt0 = 0;
        { s32 t = 0xF0; m.us1 = t; m.vt1 = t; }
        m.status |= 4;
        m.otp = 3;
        m.a = (s32)(128.0f * f);
        m.alpha_a = 0;
        { s32 t = 1; m.alpha_b = t; m.alpha_c = 0; m.alpha_d = t; }
        m.alpha_fix = 0x80;
        m.status |= 0x20;
        PictureDraw((PicDraw_Data *)&m);
    }
    f = D_01F27C10;
    if (!(f <= 0.0f)) {
        m.x0 = 0x472;
        m.y0 = 6;
        m.x1 = 0x572;
        m.y1 = 0x106;
        m.status |= 2;
        m.us0 = 0x100;
        m.vt0 = 0;
        m.us1 = 0x1F0;
        m.vt1 = 0xF0;
        m.status |= 4;
        m.otp = 3;
        m.a = (s32)(128.0f * f);
        m.alpha_a = 0;
        { s32 t = 1; m.alpha_b = t; m.alpha_c = 0; m.alpha_d = t; }
        m.alpha_fix = 0x80;
        m.status |= 0x20;
        PictureDraw((PicDraw_Data *)&m);
    }
}
