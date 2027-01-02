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
typedef struct { u16 u0; u16 v0; u16 u1; u16 v1; } Rect;
extern Rect D_01F2AF80[8];
extern s32 D_11444C0;
extern u16 msg_buffer;
static inline f32 fpFromInt(s32 x_) {
    register s32 x = x_;
    register f32 r;
    asm {
        ASM_NOREORDER
        mtc1 x, r
        cvt.s.w r, r
        ASM_REORDER
    }
    return r;
}
static inline f32 turn(s32 time, s32 period) {
    f32 t = fpFromInt(time);
    f32 all = fpFromInt(period);

    return 3.1415927f * (2.0f * t) / all;
}

void func_01F26940(s32 other) {
    Picture p;
    f32 v[4][2];
    f32 s;
    f32 w;
    f32 top;
    f32 bottom;
    f32 angle;
    f32 c;
    s32 z;
    s32 i;
    s32 n;

    PictureLoadImage(D_11444C0, 2, -1, -1);
    shQzero(&p, sizeof(p));
    SET_TEX(p, D_11444C0);
    SET_ALPHA(p, 0x80);
    for (i = 0; i < 4; i++) {
        z = 3;
        switch (i) {
        default:
        case 0:
            w = 16.0f;
            top = 144.0f;
            bottom = 48.0f;
            angle = 1.5707964f;
            z = 5;
            break;
        case 1:
            w = 16.0f;
            top = 144.0f;
            bottom = w;
            angle = turn(msg_buffer % 0xF00, 0xF00);
            z = 4;
            break;
        case 2:
            w = 16.0f;
            top = 112.0f;
            bottom = w;
            angle = turn(msg_buffer, 0xB400);
            break;
        case 3:
            w = 16.0f;
            top = w;
            bottom = w;
            angle = 0.0f;
            z = 6;
            break;
        }
        s = shSinF(angle);
        c = shCosF(angle);
        v[0][0] = 0.8f * (c * -w - s * -top);
        v[0][1] = s * -w + c * -top;
        v[1][0] = 0.8f * (c * w - s * -top);
        v[1][1] = s * w + c * -top;
        v[2][0] = 0.8f * (c * -w - s * bottom);
        v[2][1] = s * -w + c * bottom;
        v[3][0] = 0.8f * (c * w - s * bottom);
        v[3][1] = s * w + c * bottom;
        p.pos[0][0] = vuFtoi4(v[0][0]);
        p.pos[0][1] = vuFtoi4(v[0][1] - 24.0f);
        p.pos[1][0] = vuFtoi4(v[1][0]);
        p.pos[1][1] = vuFtoi4(v[1][1] - 24.0f);
        p.status |= 2;
        p.pos[2][0] = vuFtoi4(v[2][0]);
        p.pos[2][1] = vuFtoi4(v[2][1] - 24.0f);
        p.pos[3][0] = vuFtoi4(v[3][0]);
        p.pos[3][1] = vuFtoi4(v[3][1] - 24.0f);
        p.status |= 0x80;
        n = i + (other ? 4 : 0);
        p.us0 = D_01F2AF80[n].u0;
        p.vt0 = D_01F2AF80[n].v0;
        p.us1 = D_01F2AF80[n].u1;
        p.vt1 = D_01F2AF80[n].v1;
        p.status |= 4;
        p.otp = z;
        PictureDraw(&p);
    }
}
