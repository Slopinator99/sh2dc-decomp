/* Draw the chosen piece of the picture with the fade value (hbb, hrf).
   The original has one copy in each overlay; they are the same but for addresses, which the including file gives. */
#include "types.h"
#include "sh2_types.h"

#pragma opt_common_subs on

extern volatile s32 D_11444C0;
typedef union { s32 i; s16 h; } U;
typedef struct { U x0, y0, x1, y1; } R4;
typedef struct { U x, y; } P2;
typedef union { f32 f; s32 i; } FI;
#pragma fast_fptosi on
extern volatile u32 D_11377B0;
extern volatile FI D_1137700;
extern volatile s32 D_11444C0;
extern volatile R4 SHARED_DATA1[];
extern volatile P2 SHARED_DATA2[];
void PictureLoadImage(s32, s32, s32, s32);
void shQzero(PicDraw_Data *, s32);
void PictureDraw(PicDraw_Data *);

/* Byte offsets i*8 / i*16 as variables: mwcc colours the newest vreg first (LIFO from simplifygraph), so declaring
   k16 before k8 gives the original's v1 = i*8, v0 = i*16. Field offset is folded into the symbol, as in the original. */
#define E0(f) (*(volatile U *)((s8 *)&SHARED_DATA2[0].f + k8))
#define A0(f) (*(volatile U *)((s8 *)&SHARED_DATA1[0].f + k16))

s32 SHARED_FUNC(void) {
    volatile PicDraw_Data m;
    s32 i;
    s32 k16;
    s32 k8;
    s32 a;
    u32 f;

    f = D_11377B0;
    if ((f >> 23) & 1) {
        i = ((f >> 19) & 1) ? 3 : 0;
    }
    f = D_11377B0;
    if ((f >> 22) & 1) {
        if ((f >> 18) & 1) {
            i = 3;
        } else {
            i = 1;
        }
    }
    f = D_11377B0;
    if ((f >> 21) & 1) {
        if ((f >> 17) & 1) {
            i = 3;
        } else {
            i = 2;
        }
    }
    if (!(D_1137700.f <= 1.0f)) {
        D_1137700.i = 0x3F800000;
    }
    a = 128.0f * D_1137700.f;
    PictureLoadImage(D_11444C0, 2, -1, -1);
    shQzero((PicDraw_Data *)&m, 0x44);
    m.ap = (struct sh2gfw_AREA_HEAD *)D_11444C0;
    m.tex = -1;
    m.clut = -1;
    m.status |= 1;
    k8 = i * 8;
    m.x0 = E0(x).h;
    m.y0 = E0(y).h;
    k16 = i * 16;
    m.x1 = E0(x).h + (A0(x1).h - A0(x0).h) * 16;
    m.y1 = E0(y).h + (A0(y1).h - A0(y0).h) * 16;
    m.status |= 2;
    m.us0 = A0(x0).i * 16;
    m.vt0 = A0(y0).i * 16;
    m.us1 = (A0(x1).i - 1) * 16;
    m.vt1 = (A0(y1).i - 1) * 16;
    m.status |= 4;
    m.otp = 3;
    m.a = a;
    m.alpha_a = 0;
    m.alpha_b = 1;
    m.alpha_c = 0;
    m.alpha_d = 1;
    m.alpha_fix = 0x80;
    m.status |= 0x20;
    PictureDraw((PicDraw_Data *)&m);
    return 1;
}
