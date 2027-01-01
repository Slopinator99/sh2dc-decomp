/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
void shQzero(void *, s32);
void PictureDraw(PicDraw_Data *);
extern s32 D_011444C0;
void PictureLoadImage(s32, s32, s32, s32);
void EvSubPictureLayer(s32 a, s32 b, s32 c, s32 d, s32 e) {
    PicDraw_Data s __attribute__((aligned(16)));
    PictureLoadImage(D_011444C0, 2, -1, -1);
    shQzero(&s, 0x44);
    s.ap = (struct sh2gfw_AREA_HEAD *)D_011444C0;
    s.tex = -1;
    s.clut = -1;
    s.status |= 1;
    s.otp = 3;
    s.x0 = a;
    s.y0 = b;
    s.x1 = c;
    s.y1 = d;
    s.status |= 2;
    s.a = e;
    s.alpha_a = 0;
    s.alpha_b = 1;
    s.alpha_c = 0;
    s.alpha_d = 1;
    s.alpha_fix = 0x80;
    s.status |= 0x20;
    PictureDraw(&s);
}
