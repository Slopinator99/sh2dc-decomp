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
extern f32 D_01F279A0, D_01F279A8;
extern s32 D_01F279B8, D_01F279C0, D_01F279C8;

void func_01F262D0(void) {
    Picture p;

    EvSubPictureStart();
    shQzero(&p, sizeof(p));
    PictureLoadImage(D_01F279C8, 0, -1, -1);
    SET_TEX(p, D_01F279C8);
    p.otp = 1;
    PictureDraw(&p);
    D_01F279A8 += 0.6f * shRandF() - 0.3f;
    D_01F279A0 += 0.6f * shRandF() - 0.3f;
    shQzero(&p, sizeof(p));
    PictureLoadImage(D_01F279C0, 2, -1, -1);
    SET_TEX(p, D_01F279C0);
    p.otp = 3;
    p.pos[0][0] = vuFtoi4(D_01F279A8);
    p.pos[0][1] = vuFtoi4(D_01F279A0);
    p.pos[1][0] = vuFtoi4(D_01F279A8) + 0x400;
    p.pos[1][1] = vuFtoi4(D_01F279A0) + 0x400;
    p.status |= 2;
    SET_ALPHA(p, 0x80);
    PictureDraw(&p);
    shQzero(&p, sizeof(p));
    PictureLoadImage(D_01F279B8, 4, -1, -1);
    SET_TEX(p, D_01F279B8);
    SET_ALPHA(p, 0x80);
    p.otp = 5;
    PictureDraw(&p);
    evDrawCursorFade();
}
