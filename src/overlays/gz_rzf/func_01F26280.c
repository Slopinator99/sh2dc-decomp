/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "sh_picture.h"

#define SET_TEX(p, t) (p).tex = (t); (p).x4 = -1; (p).x8 = -1; (p).flags |= 1
#define SET_ALPHA(p, n) (p).a = (n); (p).x30 = 0; (p).x31 = 1; (p).x32 = 0; (p).x33 = 1; (p).x34 = 0x80; (p).flags |= 0x20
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
    p.x40 = 1;
    PictureDraw(&p);
    shQzero(&p, sizeof(p));
    PictureLoadImage(D_01F281E8, 2, -1, -1);
    SET_TEX(p, D_01F281E8);
    p.x40 = 3;
    SET_ALPHA(p, 0x80);
    p.pos[0][0] = vuFtoi4(D_01F281D8 - 176.0f * D_01F281C8);
    p.pos[0][1] = vuFtoi4(D_01F281D0 - 64.0f * D_01F281C8);
    p.pos[1][0] = vuFtoi4(D_01F281D8 + 336.0f * D_01F281C8);
    p.pos[1][1] = vuFtoi4(D_01F281D0 + 64.0f * D_01F281C8);
    p.flags |= 2;
    PictureDraw(&p);
    shQzero(&p, sizeof(p));
    PictureLoadImage(D_01F281E4, 4, -1, -1);
    SET_TEX(p, D_01F281E4);
    p.x40 = 5;
    SET_ALPHA(p, 0x80);
    PictureDraw(&p);
    evDrawCursorFade();
}
