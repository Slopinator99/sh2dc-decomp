/* CFLAGS: -O2,p */
#include "sh2_types.h"
extern int D_011444C0;
void PictureLoadImage(int tex, int a, int b, int c);
void shQzero(void *p, int n);
void PictureDraw(PicDraw_Data *s);
extern unsigned int D_011377D4;

void MemoPictureLayerDrawTablet(void) {
    PicDraw_Data s;

    PictureLoadImage(D_011444C0, 2, -1, -1);
    shQzero(&s, sizeof(s));
    s.ap = (struct sh2gfw_AREA_HEAD *)D_011444C0;
    s.tex = -1;
    s.clut = -1;
    s.status |= 1;
    s.a = 0x80;
    s.alpha_a = 0;
    s.alpha_b = 1;
    s.alpha_c = 0;
    s.alpha_d = 1;
    s.alpha_fix = 0x80;
    s.status |= 0x20;
    s.otp = 3;
    if ((D_011377D4 >> 13) & 1) {
        s.x0 = -0xAD8;
        s.y0 = -0x70;
        s.x1 = -0x498;
        s.y1 = 0x5D0;
        s.status |= 2;
        s.us0 = 0;
        s.vt0 = 0;
        s.us1 = 0x640;
        s.vt1 = 0x640;
        s.status |= 4;
        PictureDraw(&s);
    }
    if ((D_011377D4 >> 14) & 1) {
        s.x0 = -0x2C5;
        s.y0 = -0x70;
        s.x1 = 0x37B;
        s.y1 = 0x5D0;
        s.status |= 2;
        s.us0 = 0x640;
        s.vt0 = 0;
        s.us1 = 0xC80;
        s.vt1 = 0x640;
        s.status |= 4;
        PictureDraw(&s);
    }
    if ((D_011377D4 >> 15) & 1) {
        s.x0 = 0x4EE;
        s.y0 = -0x32;
        s.x1 = 0xB2E;
        s.y1 = 0x60E;
        s.status |= 2;
        s.us0 = 0;
        s.vt0 = 0x640;
        s.us1 = 0x640;
        s.vt1 = 0xC80;
        s.status |= 4;
        PictureDraw(&s);
    }
}
