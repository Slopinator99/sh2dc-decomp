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
typedef struct { s32 u0; s32 v0; s32 u1; s32 v1; } Rect;
extern Rect D_01F27870[4];
extern s32 D_01F279B0;
/* the original has a nop after each of these loads; what it was written as is not known */
static inline s32 keep(s32 x_) {
    register s32 x = x_;
    asm { nop }
    return x;
}

void func_01F26580(void) {
    Picture p;
    f32 x;
    f32 y;
    f32 size;
    s32 i;

    EvSubPictureStart();
    shQzero(&p, sizeof(p));
    p.otp = 0;
    p.r = 0;
    p.g = 0;
    p.b = 0;
    p.status |= 0x10;
    PictureDraw(&p);
    shQzero(&p, sizeof(p));
    PictureLoadImage(D_01F279B0, 0, -1, -1);
    SET_TEX(p, D_01F279B0);
    p.otp = 2;
    SET_ALPHA(p, 0x60);
    for (i = 0; i < 4; i++) {
        if (i != 0) {
            x = -23.0f + 4.0f * shRandF() - 2.0f;
            y = 17.0f + 4.0f * shRandF() - 2.0f;
            size = 215.0f + 4.0f * shRandF() - 2.0f;
        } else {
            x = -23.0f;
            y = 17.0f;
            size = 215.0f;
        }
        p.pos[0][0] = vuFtoi4(x - size);
        p.pos[0][1] = vuFtoi4(y - size);
        p.pos[1][0] = vuFtoi4(x + size);
        p.pos[1][1] = vuFtoi4(y + size);
        p.status |= 2;
        p.us0 = keep(D_01F27870[i].u0);
        p.vt0 = keep(D_01F27870[i].v0);
        p.us1 = keep(D_01F27870[i].u1);
        p.vt1 = keep(D_01F27870[i].v1);
        p.status |= 8;
        PictureDraw(&p);
    }
    evDrawCursorFade();
}
