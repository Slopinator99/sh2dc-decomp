/* CFLAGS: -O1,p */
#include "types.h"
#include "sh2_types.h"

#pragma opt_common_subs on
#pragma fast_fptosi on

extern volatile s32 D_11444C0;
extern u8 D_1236255;
void PictureLoadImage(s32, s32, s32, s32);
void shQzero(PicDraw_Data *, s32);
void PictureDraw(PicDraw_Data *);
void EvSubPictureStart(void);
void EvSubPictureDisplayOnly(void);
void EvSubPictureCursor(s32);
void evDrawCursorFade(void);
extern volatile s32 D_1137720;

void func_01F281A0(void) {
    PicDraw_Data m;

    EvSubPictureStart();
    EvSubPictureDisplayOnly();
    if (D_1236255 == 1 && D_1236255 == 2) {
        PictureLoadImage(D_11444C0, 2, -1, -1);
        shQzero(&m, 0x44);
        m.ap = (struct sh2gfw_AREA_HEAD *)D_11444C0;
        m.tex = -1;
        m.clut = -1;
        m.status |= 1;
        m.a = 0x80;
        m.alpha_a = 0;
        m.alpha_b = 1;
        m.alpha_c = 0;
        m.alpha_d = 1;
        m.alpha_fix = 0x80;
        m.status |= 0x20;
        m.otp = 3;
        m.x0 = -0x935;
        m.y0 = -0x385;
        m.x1 = -0x335;
        m.y1 = 0x67B;
        m.status |= 2;
        m.us0 = 0;
        m.vt0 = 0;
        m.us1 = 0x5F0;
        m.vt1 = 0x9F0;
        m.status |= 4;
        PictureDraw(&m);
        if (D_1236255 == 1) {
            m.otp = 4;
            m.x0 = -0x6DE;
            m.y0 = 0x290;
            m.x1 = -0x1DE;
            m.y1 = 0x490;
            m.status |= 2;
            m.us0 = 0;
            m.vt0 = 0xA00;
            m.us1 = 0x4F0;
            m.vt1 = 0xBF0;
            m.status |= 4;
            PictureDraw(&m);
        }
    }
    if (D_1137720 == 8) {
        EvSubPictureCursor(4);
    }
    evDrawCursorFade();
}
