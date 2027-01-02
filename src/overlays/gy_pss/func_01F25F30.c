/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

#pragma opt_common_subs on

extern volatile s32 D_1137720;
extern volatile s32 D_11444C0;
extern f32 D_01F272A0;
extern f32 D_01F272A4;
extern f32 D_01F272A8;
void PictureLoadImage(s32, s32, s32, s32);
void shQzero(PicDraw_Data *, s32);
void PictureDraw(PicDraw_Data *);
void EvSubPictureStart();
void EvSubPictureDisplayOnly();
void EvSubPictureFilter();
void evDrawCursorFade();

void func_01F25F30(void) {
    PicDraw_Data m;
    s32 st;

    EvSubPictureStart();
    EvSubPictureDisplayOnly();
    st = D_1137720;
    if (st == 0xA || (u32)(st - 0x21) < 3) {
        EvSubPictureFilter();
    }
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
    m.a = 128.0f * D_01F272A0;
    m.alpha_a = 0;
    m.alpha_b = 1;
    m.alpha_c = 0;
    m.alpha_d = 1;
    m.alpha_fix = 0x80;
    m.status |= 0x20;
    m.x0 = -0xAD8;
    m.y0 = -0x70;
    m.x1 = -0x498;
    m.y1 = 0x5D0;
    m.status |= 2;
    m.us0 = 0;
    m.vt0 = 0;
    m.us1 = 0x640;
    m.vt1 = 0x640;
    m.status |= 4;
    PictureDraw(&m);
    m.a = 128.0f * D_01F272A4;
    m.alpha_a = 0;
    m.alpha_b = 1;
    m.alpha_c = 0;
    m.alpha_d = 1;
    m.alpha_fix = 0x80;
    m.status |= 0x20;
    m.x0 = -0x2C5;
    m.y0 = -0x70;
    m.x1 = 0x37B;
    m.y1 = 0x5D0;
    m.status |= 2;
    m.us0 = 0x640;
    m.vt0 = 0;
    m.us1 = 0xC80;
    m.vt1 = 0x640;
    m.status |= 4;
    PictureDraw(&m);
    m.a = 128.0f * D_01F272A8;
    m.alpha_a = 0;
    m.alpha_b = 1;
    m.alpha_c = 0;
    m.alpha_d = 1;
    m.alpha_fix = 0x80;
    m.status |= 0x20;
    m.x0 = 0x4EE;
    m.y0 = -0x32;
    m.x1 = 0xB2E;
    m.y1 = 0x60E;
    m.status |= 2;
    m.us0 = 0;
    m.vt0 = 0x640;
    m.us1 = 0x640;
    m.vt1 = 0xC80;
    m.status |= 4;
    PictureDraw(&m);
    evDrawCursorFade();
}
