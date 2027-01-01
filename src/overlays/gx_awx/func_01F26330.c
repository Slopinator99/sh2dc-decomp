/* CFLAGS: -O1,p --orig-mfc1 */
#include "types.h"
#include "sh2_types.h"

#pragma opt_common_subs on
#pragma fast_fptosi on
typedef struct { s16 x, y; } P2;
extern volatile s32 D_11444C0;
extern u32 D_11377B0[];
extern volatile P2 D_01F27E40[3][5];
extern volatile u8 D_01F27E80[3][2];
extern u8 D_01F27E88;
extern u8 D_01F27E90;
extern f32 D_1F28228[];
void PictureLoadImage(s32, s32, s32, s32);
void shQzero(PicDraw_Data *, s32);
void PictureDraw(PicDraw_Data *);
#define BIT(arr, n) ((arr[(n) >> 5] >> ((n) & 0x1F)) & 1)

void func_01F26330(void) {
    volatile PicDraw_Data m;
    s32 i;
    s32 k;
    s32 w;
    s32 h;

    PictureLoadImage(D_11444C0, 2, -1, -1);
    shQzero((PicDraw_Data *)&m, 0x44);
    m.ap = (struct sh2gfw_AREA_HEAD *)D_11444C0;
    m.tex = -1;
    m.clut = -1;
    m.status |= 1;
    for (i = 0; i < 5; i++) {
        if (BIT(D_11377B0, i + 0x7E)) {
            k = 0;
        } else if (BIT(D_11377B0, i + 0x83)) {
            k = 1;
        } else if (BIT(D_11377B0, i + 0x88)) {
            k = 2;
        } else {
            continue;
        }
        m.x0 = D_01F27E40[k][i].x;
        m.y0 = D_01F27E40[k][i].y;
        m.x1 = (w = D_01F27E88) * 16 + D_01F27E40[k][i].x;
        m.y1 = (h = D_01F27E90) * 16 + D_01F27E40[k][i].y;
        m.status |= 2;
        m.us0 = D_01F27E80[k][0] * 16;
        m.vt0 = D_01F27E80[k][1] * 16;
        m.us1 = (w + D_01F27E80[k][0] - 1) * 16;
        m.vt1 = (h + D_01F27E80[k][1] - 1) * 16;
        m.status |= 4;
        m.otp = 3;
        m.a = (s32)(128.0f * D_1F28228[k]);
        m.alpha_a = 0;
        m.alpha_b = 1;
        m.alpha_c = 0;
        m.alpha_d = 1;
        m.alpha_fix = 0x80;
        m.status |= 0x20;
        PictureDraw((PicDraw_Data *)&m);
    }
}
