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
extern f32 D_01F281C8, D_01F281D0, D_01F281D8;
extern s32 D_01F281E0, D_01F281E4, D_01F281E8;

void func_01F26280(void) {
    Picture p;

    EvSubPictureStart();
    shQzero(&p, sizeof(p));
    PictureLoadImage(D_01F281E0, 0, -1, -1);
    SET_TEX(p, D_01F281E0);
    p.otp = 1;
    PictureDraw(&p);
    shQzero(&p, sizeof(p));
    PictureLoadImage(D_01F281E8, 2, -1, -1);
    SET_TEX(p, D_01F281E8);
    p.otp = 3;
    SET_ALPHA(p, 0x80);
    p.pos[0][0] = vuFtoi4(D_01F281D8 - 176.0f * D_01F281C8);
    p.pos[0][1] = vuFtoi4(D_01F281D0 - 64.0f * D_01F281C8);
    p.pos[1][0] = vuFtoi4(D_01F281D8 + 336.0f * D_01F281C8);
    p.pos[1][1] = vuFtoi4(D_01F281D0 + 64.0f * D_01F281C8);
    p.status |= 2;
    PictureDraw(&p);
    shQzero(&p, sizeof(p));
    PictureLoadImage(D_01F281E4, 4, -1, -1);
    SET_TEX(p, D_01F281E4);
    p.otp = 5;
    SET_ALPHA(p, 0x80);
    PictureDraw(&p);
    evDrawCursorFade();
}
