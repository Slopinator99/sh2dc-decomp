/* CFLAGS: -O1,p --orig-mfc1 */
#include "types.h"
#include "sh2_types.h"

#pragma opt_common_subs on
#pragma fast_fptosi on
extern volatile s32 D_11444C0;
extern volatile u32 D_1137808;
extern volatile u32 D_1137804;
extern u16 D_01F299A0[4][4];
extern s16 D_01F299C0[4];
extern s16 D_01F299C8[4];
void PictureLoadImage(s32, s32, s32, s32);
void shQzero(PicDraw_Data *, s32);
void PictureDraw(PicDraw_Data *);
#define B(f, n) (((f) >> (n)) & 1)
#define F D_1137804

void func_01F27100(f32 a, f32 b) {
    u32 f;
    volatile PicDraw_Data m;
    volatile s32 x[4];
    volatile s32 y[4];
    s32 i;
    s32 v;

    PictureLoadImage(D_11444C0, 2, -1, -1);
    shQzero((PicDraw_Data *)&m, 0x44);
    m.ap = (struct sh2gfw_AREA_HEAD *)D_11444C0;
    m.tex = -1;
    m.clut = -1;
    m.status |= 1;
    m.otp = 3;
    if (!(D_1137808 & 1)) {
        m.a = (s32)(128.0f * b);
        m.alpha_a = 0;
        m.alpha_b = 1;
        m.alpha_c = 0;
        m.alpha_d = 1;
        m.alpha_fix = 0x80;
        m.status |= 0x20;
        m.x0 = D_01F299C8[0];
        m.y0 = D_01F299C8[1];
        m.x1 = D_01F299C8[2];
        m.y1 = D_01F299C8[3];
        m.status |= 2;
        m.us0 = D_01F299A0[3][0];
        m.vt0 = D_01F299A0[3][1];
        m.us1 = D_01F299A0[3][2];
        m.vt1 = D_01F299A0[3][3];
        m.status |= 4;
        PictureDraw((PicDraw_Data *)&m);
    }

    f = F;
    if (B(f, 7)) i = 0; else if (B(f, 16)) i = 1; else if (B(f, 25)) i = 2; else return;
    f = F;
    if (B(f, 8) || B(f, 17) || B(f, 26)) v = 0x80; else v = (s32)(128.0f * a);
    m.a = v;
    m.alpha_a = 0;
    m.alpha_b = 1;
    m.alpha_c = 0;
    m.alpha_d = 1;
    m.alpha_fix = 0x80;
    m.status |= 0x20;
    m.x0 = D_01F299C0[0];
    m.y0 = D_01F299C0[1];
    m.x1 = D_01F299C0[2];
    m.y1 = D_01F299C0[3];
    m.status |= 2;
    m.us0 = D_01F299A0[i][0];
    m.vt0 = D_01F299A0[i][1];
    m.us1 = D_01F299A0[i][2];
    m.vt1 = D_01F299A0[i][3];
    m.status |= 4;
    PictureDraw((PicDraw_Data *)&m);

#define CORNERS()                                                                                       \
    if ((i == 0 && B(F, 10)) || (i == 1 && B(F, 19)) || (i == 2 && B(F, 28))) {                           \
        x[0] = D_01F299C0[0]; y[0] = D_01F299C0[1]; x[1] = D_01F299C0[2]; y[1] = D_01F299C0[1];         \
        x[2] = D_01F299C0[0]; y[2] = D_01F299C0[3]; x[3] = D_01F299C0[2]; y[3] = D_01F299C0[3];         \
    } else if ((i == 0 && B(F, 11)) || (i == 1 && B(F, 20)) || (i == 2 && B(F, 29))) {                    \
        x[0] = D_01F299C0[2]; y[0] = D_01F299C0[1]; x[1] = D_01F299C0[2]; y[1] = D_01F299C0[3];         \
        x[2] = D_01F299C0[0]; y[2] = D_01F299C0[1]; x[3] = D_01F299C0[0]; y[3] = D_01F299C0[3];         \
    } else if ((i == 0 && B(F, 12)) || (i == 1 && B(F, 21)) || (i == 2 && B(F, 30))) {                    \
        x[0] = D_01F299C0[2]; y[0] = D_01F299C0[3]; x[1] = D_01F299C0[0]; y[1] = D_01F299C0[3];         \
        x[2] = D_01F299C0[2]; y[2] = D_01F299C0[1]; x[3] = D_01F299C0[0]; y[3] = D_01F299C0[1];         \
    } else {                                                                                            \
        x[0] = D_01F299C0[0]; y[0] = D_01F299C0[3]; x[1] = D_01F299C0[0]; y[1] = D_01F299C0[1];         \
        x[2] = D_01F299C0[2]; y[2] = D_01F299C0[3]; x[3] = D_01F299C0[2]; y[3] = D_01F299C0[1];         \
    }
#define QUAD(n)                    \
    m.otp = n;                     \
    m.x0 = x[0];                   \
    m.y0 = y[0];                   \
    m.x1 = x[1];                   \
    m.y1 = y[1];                   \
    m.status |= 2;                    \
    m.x2 = x[2];                   \
    m.y2 = y[2];                   \
    m.x3 = x[3];                   \
    m.y3 = y[3];                   \
    m.status |= 0x80;                 \
    m.us0 = D_01F299A0[i][0];      \
    m.vt0 = D_01F299A0[i][1];      \
    m.us1 = D_01F299A0[i][2];      \
    m.vt1 = D_01F299A0[i][3];      \
    m.status |= 4;                    \
    PictureDraw((PicDraw_Data *)&m);

    f = F;
    if (B(f, 8)) i = 0; else if (B(f, 17)) i = 1; else if (B(f, 26)) i = 2; else return;
    CORNERS()
    f = F;
    if (B(f, 9) || B(f, 18) || B(f, 27)) v = 0x80; else v = (s32)(128.0f * a);
    m.a = v;
    m.alpha_a = 0;
    m.alpha_b = 1;
    m.alpha_c = 0;
    m.alpha_d = 1;
    m.alpha_fix = 0x80;
    m.status |= 0x20;
    QUAD(4)

    f = F;
    if (B(f, 9)) i = 0; else if (B(f, 18)) i = 1; else if (B(f, 27)) i = 2; else return;
    CORNERS()
    m.a = (s32)(128.0f * a);
    m.alpha_a = 0;
    m.alpha_b = 1;
    m.alpha_c = 0;
    m.alpha_d = 1;
    m.alpha_fix = 0x80;
    m.status |= 0x20;
    QUAD(5)
}
