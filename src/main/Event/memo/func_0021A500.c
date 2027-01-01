/* CFLAGS: -O2,p */
#include "sh2_types.h"
extern int D_011444C0;
void PictureLoadImage(int tex, int a, int b, int c);
void shQzero(void *p, int n);
void PictureDraw(PicDraw_Data *s);
extern unsigned int D_011377CC;

void MemoPictureLayerDrawAngelRing(void) {
    PicDraw_Data s;

    PictureLoadImage(D_011444C0, 2, -1, -1);
    shQzero(&s, sizeof(s));
    s.ap = (struct sh2gfw_AREA_HEAD *)D_011444C0;
    s.tex = -1;
    s.clut = -1;
    s.status |= 1;
    if ((D_011377CC >> 3) & 1) {
        s.x0 = 0x939;
        s.y0 = 0x635;
        s.x1 = 0xA39;
        s.y1 = 0x735;
        s.status |= 2;
        s.us0 = 0;
        s.vt0 = 0;
        s.us1 = 0xF0;
        s.vt1 = 0xF0;
        s.status |= 4;
        s.otp = 3;
        s.a = 0x80;
        s.alpha_a = 0;
        s.alpha_b = 1;
        s.alpha_c = 0;
        s.alpha_d = 1;
        s.alpha_fix = 0x80;
        s.status |= 0x20;
        PictureDraw(&s);
    }
    if ((D_011377CC >> 4) & 1) {
        s.x0 = 0x472;
        s.y0 = 0x6;
        s.x1 = 0x572;
        s.y1 = 0x106;
        s.status |= 2;
        s.us0 = 0x100;
        s.vt0 = 0;
        s.us1 = 0x1F0;
        s.vt1 = 0xF0;
        s.status |= 4;
        s.otp = 3;
        s.a = 0x80;
        s.alpha_a = 0;
        s.alpha_b = 1;
        s.alpha_c = 0;
        s.alpha_d = 1;
        s.alpha_fix = 0x80;
        s.status |= 0x20;
        PictureDraw(&s);
    }
}
