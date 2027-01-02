/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "sh_picture.h"

#define SET_TEX(p, t) (p).ap = (t); (p).tex = -1; (p).clut = -1; (p).status |= 1
#define SET_ALPHA(p, n) (p).a = (n); (p).alpha_a = 0; (p).alpha_b = 1; (p).alpha_c = 0; (p).alpha_d = 1; (p).alpha_fix = 0x80; (p).status |= 0x20
void shQzero(void *, s32);
void EvSubPictureStart(void);
void evDrawCursorFade(void);
void PictureDraw(Picture *);
void PictureLoadImage(s32, s32, s32, s32);
f32 shSinF(f32);
f32 shCosF(f32);
f32 shRandF(void);
extern f32 D_01F273A0[3][4];
extern f32 D_01F27518, D_01F27520, D_01F27528, D_01F27530;
extern s32 D_01F27538, D_01F27540;

void func_01F26610(void) {
    Picture p;
    f32 s;
    f32 c;
    f32 x0;
    f32 y0;
    f32 x1;
    f32 y1;
    s32 i;

    EvSubPictureStart();
    shQzero(&p, sizeof(p));
    PictureLoadImage(D_01F27540, 0, -1, -1);
    SET_TEX(p, D_01F27540);
    p.otp = 1;
    PictureDraw(&p);
    shQzero(&p, sizeof(p));
    PictureLoadImage(D_01F27538, 2, -1, -1);
    SET_TEX(p, D_01F27538);
    p.otp = 3;
    SET_ALPHA(p, 0x80);
    s = shSinF(D_01F27518);
    c = shCosF(D_01F27518);
    for (i = 0; i < 3; i++) {
        x0 = D_01F27520 * D_01F273A0[i][0];
        y0 = D_01F27520 * D_01F273A0[i][1];
        x1 = D_01F27520 * D_01F273A0[i][2];
        y1 = D_01F27520 * D_01F273A0[i][3];
        p.pos[0][0] = vuFtoi4(D_01F27530 + 0.8f * (c * x0 - s * y0));
        p.pos[0][1] = vuFtoi4(D_01F27528 + s * x0 + c * y0);
        p.pos[1][0] = vuFtoi4(D_01F27530 + 0.8f * (c * x1 - s * y0));
        p.pos[1][1] = vuFtoi4(D_01F27528 + s * x1 + c * y0);
        p.status |= 2;
        p.pos[2][0] = vuFtoi4(D_01F27530 + 0.8f * (c * x0 - s * y1));
        p.pos[2][1] = vuFtoi4(D_01F27528 + s * x0 + c * y1);
        p.pos[3][0] = vuFtoi4(D_01F27530 + 0.8f * (c * x1 - s * y1));
        p.pos[3][1] = vuFtoi4(D_01F27528 + s * x1 + c * y1);
        p.status |= 0x80;
        PictureDraw(&p);
    }
    shQzero(&p, sizeof(p));
    p.otp = 4;
    p.r = 0;
    p.g = 0;
    p.b = 0;
    p.status |= 0x10;
    p.pos[0][0] = -0x1000;
    p.pos[0][1] = -0x1000;
    p.pos[1][0] = 0x1000;
    p.pos[1][1] = -0xC00;
    p.status |= 2;
    PictureDraw(&p);
    p.pos[0][0] = -0x1000;
    p.pos[0][1] = 0xC00;
    p.pos[1][0] = 0x1000;
    p.pos[1][1] = 0x1000;
    p.status |= 2;
    PictureDraw(&p);
    evDrawCursorFade();
}
