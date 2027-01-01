/* CFLAGS: -O1,p */
#include "types.h"
#include "sh2_types.h"

#pragma opt_common_subs on
#pragma fast_fptosi on

typedef struct { s16 x, y; } P2;
typedef struct { s16 x0, y0, x1, y1; } R4;
extern volatile s32 D_11444C0;
extern s8 D_1137C38[];
extern P2 D_01F29800[][4];
extern R4 D_01F296E0[][4];
void PictureLoadImage(s32, s32, s32, s32);
void shQzero(PicDraw_Data *, s32);
void PictureDraw(PicDraw_Data *);

void func_01F25D10(void) {
    PicDraw_Data m;
    s32 i;
    s32 k;
    s16 x;
    s16 y;
    R4 *r;

    PictureLoadImage(D_11444C0, 2, -1, -1);
    shQzero(&m, 0x44);
    m.ap = (struct sh2gfw_AREA_HEAD *)D_11444C0;
    m.tex = -1;
    m.clut = -1;
    m.status |= 1;
    m.otp = 3;
    m.a = 0x80;
    m.alpha_a = 0;
    m.alpha_b = 1;
    m.alpha_c = 0;
    m.alpha_d = 1;
    m.alpha_fix = 0x80;
    m.status |= 0x20;
    for (i = 0; i < 4; i++) {
        k = D_1137C38[i];
        m.x0 = x = D_01F29800[k][i].x;
        m.y0 = y = D_01F29800[k][i].y;
        m.x1 = x + (D_01F296E0[k][i].x1 - D_01F296E0[k][i].x0) * 16;
        m.y1 = y + (D_01F296E0[k][i].y1 - D_01F296E0[k][i].y0) * 16;
        m.status |= 2;
        m.us0 = D_01F296E0[k][i].x0 * 16;
        m.vt0 = D_01F296E0[k][i].y0 * 16;
        m.us1 = (D_01F296E0[k][i].x1 - 1) * 16;
        m.vt1 = (D_01F296E0[k][i].y1 - 1) * 16;
        m.status |= 4;
        PictureDraw(&m);
    }
}
