/* CFLAGS: -O1,p --orig-mfc1 */
/* gy_psn 01F266F0 with a third block. The Msg is volatile (CSE on, no cached field addresses); the third block's
   128.0f goes through an inline-asm mtc1, otherwise CSE keeps the first one in f20 across the calls. */
#include "types.h"
#include "sh2_types.h"

#pragma opt_common_subs on
#pragma fast_fptosi on
extern volatile s32 D_11444C0;
void PictureLoadImage(s32, s32, s32, s32);
void shQzero(PicDraw_Data *, s32);
void PictureDraw(PicDraw_Data *);
void EvSubPictureStart();
void evDrawCursorFade();
s32 gameGetReadBuffer();
extern volatile s32 D_01F29DA8;

void func_01F26B60(f32 a, f32 b) {
    volatile PicDraw_Data m;

    EvSubPictureStart();
    PictureLoadImage(gameGetReadBuffer(), 0, -1, -1);
    shQzero((PicDraw_Data *)&m, 0x44);
    m.ap = (struct sh2gfw_AREA_HEAD *)gameGetReadBuffer();
    m.tex = -1;
    m.clut = -1;
    m.status |= 1;
    m.otp = 1;
    PictureDraw((PicDraw_Data *)&m);

    PictureLoadImage(D_11444C0, 2, -1, -1);
    m.ap = (struct sh2gfw_AREA_HEAD *)D_11444C0;
    m.tex = -1;
    m.clut = -1;
    m.status |= 1;
    m.a = (s32)(128.0f * a);
    m.alpha_a = 0;
    m.alpha_b = 1;
    m.alpha_c = 0;
    m.alpha_d = 1;
    m.alpha_fix = 0x80;
    m.status |= 0x20;
    m.otp = 3;
    PictureDraw((PicDraw_Data *)&m);

    PictureLoadImage(D_01F29DA8, 4, -1, -1);
    m.ap = (struct sh2gfw_AREA_HEAD *)D_01F29DA8;
    m.tex = -1;
    m.clut = -1;
    m.status |= 1;
    {
        f32 k;
        f32 c = a * b;
        s32 i = 0x43000000; /* 128.0f */
        asm { mtc1 i, k }
        m.a = (s32)(k * c);
    }
    m.alpha_a = 0;
    m.alpha_b = 1;
    m.alpha_c = 0;
    m.alpha_d = 1;
    m.alpha_fix = 0x80;
    m.status |= 0x20;
    m.x0 = -0x43C;
    m.y0 = -0xAC;
    m.x1 = -0x3C;
    m.y1 = 0x354;
    m.status |= 2;
    m.otp = 5;
    PictureDraw((PicDraw_Data *)&m);
    evDrawCursorFade();
}
