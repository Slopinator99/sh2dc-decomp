/* CFLAGS: -O1,p */
#include "types.h"
#include "sh2_types.h"

#pragma opt_common_subs on
#pragma fast_fptosi on

extern volatile s32 D_11444C0;
void PictureLoadImage(s32, s32, s32, s32);
void shQzero(PicDraw_Data *, s32);
void PictureDraw(PicDraw_Data *);

void func_01F27E50(s8 arg0) {
    PicDraw_Data m;

    PictureLoadImage(D_11444C0, 2, -1, -1);
    shQzero(&m, 0x44);
    m.ap = (struct sh2gfw_AREA_HEAD *)D_11444C0;
    m.tex = -1;
    m.clut = -1;
    m.status |= 1;
    m.otp = 3;
    m.a = arg0;
    m.alpha_a = 0;
    m.alpha_b = 1;
    m.alpha_c = 0;
    m.alpha_d = 1;
    m.alpha_fix = 0x80;
    m.status |= 0x20;
    m.x0 = -0x470;
    m.y0 = -0x340;
    m.x1 = 0xB90;
    m.y1 = 0xC0;
    m.status |= 2;
    PictureDraw(&m);
}
