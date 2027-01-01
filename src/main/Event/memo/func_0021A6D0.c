/* CFLAGS: -O2,p */
#include "sh2_types.h"
extern int D_011444C0;
void PictureLoadImage(int tex, int a, int b, int c);
void shQzero(void *p, int n);
void PictureDraw(PicDraw_Data *s);

void MemoPictureLayerDrawHair(void) {
    PicDraw_Data s;

    PictureLoadImage(D_011444C0, 2, -1, -1);
    shQzero(&s, sizeof(s));
    s.ap = (struct sh2gfw_AREA_HEAD *)D_011444C0;
    s.tex = -1;
    s.clut = -1;
    s.status |= 1;
    s.otp = 3;
    s.a = 0x80;
    s.alpha_a = 0;
    s.alpha_b = 1;
    s.alpha_c = 0;
    s.alpha_d = 1;
    s.alpha_fix = 0x80;
    s.status |= 0x20;
    s.x0 = -0x470;
    s.y0 = -0x340;
    s.x1 = 0xB90;
    s.y1 = 0xC0;
    s.status |= 2;
    PictureDraw(&s);
}
