/* CFLAGS: -O1,p --orig-mfc1 */
#include "types.h"
#include "sh2_types.h"

#pragma opt_common_subs on
#pragma fast_fptosi on
typedef struct { s16 x, y; } P2;
typedef struct { s16 x0, y0, x1, y1; } R4;
extern volatile s32 D_11444C0;
extern u32 D_11377B0[];
extern s8 D_01F296A0[][4];
extern volatile P2 D_01F29BA0[][4];
extern volatile P2 D_01F29CD0[];
extern volatile R4 D_01F29D30[];
extern s16 D_01F29D20, D_01F29D22, D_01F29D24, D_01F29D26;
extern f32 D_01F29DA0;
void PictureLoadImage(s32, s32, s32, s32);
void shQzero(PicDraw_Data *, s32);
void PictureDraw(PicDraw_Data *);
s32 memoFindCodeEntry(s32);
#define BIT(arr, n) ((arr[(n) >> 5] >> ((n) & 0x1F)) & 1)

void func_01F27C60(void) {
    volatile PicDraw_Data m;
    s32 n;
    s32 i;
    s32 c;

    PictureLoadImage(D_11444C0, 2, -1, -1);
    shQzero((PicDraw_Data *)&m, 0x44);
    m.ap = (struct sh2gfw_AREA_HEAD *)D_11444C0;
    m.tex = -1;
    m.clut = -1;
    m.status |= 1;
    m.a = 0x80;
    m.alpha_a = 0;
    m.alpha_b = 1;
    m.alpha_c = 0;
    m.alpha_d = 1;
    m.alpha_fix = 0x80;
    m.status |= 0x20;
    n = 0;
    for (i = 0; i < 5; i++) {
        if (BIT(D_11377B0, i + 0x196)) {
            n += 1 << i;
        }
    }
    m.otp = 3;
    for (i = 0; i < 4; i++) {
        c = memoFindCodeEntry(D_01F296A0[n][i]);
        m.x0 = D_01F29BA0[c][i].x;
        m.y0 = D_01F29BA0[c][i].y;
        m.x1 = D_01F29BA0[c][i].x + 0x300;
        m.y1 = D_01F29BA0[c][i].y + 0x300;
        m.status |= 2;
        m.us0 = D_01F29CD0[c].x * 16;
        m.vt0 = D_01F29CD0[c].y * 16;
        m.us1 = (D_01F29CD0[c].x + 0x2F) * 16;
        m.vt1 = (D_01F29CD0[c].y + 0x2F) * 16;
        m.status |= 4;
        PictureDraw((PicDraw_Data *)&m);
    }
    m.otp = 4;
    for (i = 0; i < 5; i++) {
        m.x0 = D_01F29D20 + D_01F29D30[i].x0 * 16;
        m.y0 = D_01F29D22 + D_01F29D30[i].y0 * 16;
        m.x1 = D_01F29D20 + (D_01F29D30[i].x1 + 1) * 16;
        m.y1 = D_01F29D22 + (D_01F29D30[i].y1 + 1) * 16;
        m.status |= 2;
        m.us0 = D_01F29D30[i].x0 * 16;
        m.vt0 = D_01F29D30[i].y0 * 16;
        m.us1 = D_01F29D30[i].x1 * 16;
        m.vt1 = D_01F29D30[i].y1 * 16;
        m.status |= 4;
        m.a = 0x80;
        m.alpha_a = 0;
        m.alpha_b = 1;
        m.alpha_c = 0;
        m.alpha_d = 1;
        m.alpha_fix = 0x80;
        m.status |= 0x20;
        PictureDraw((PicDraw_Data *)&m);
    }
    m.otp = 5;
    for (i = 5; i < 9; i++) {
        m.x0 = D_01F29D24 + D_01F29D30[i].x0 * 16;
        m.y0 = D_01F29D26 + D_01F29D30[i].y0 * 16;
        m.x1 = D_01F29D24 + (D_01F29D30[i].x1 + 1) * 16;
        m.y1 = D_01F29D26 + (D_01F29D30[i].y1 + 1) * 16;
        m.status |= 2;
        m.us0 = D_01F29D30[i].x0 * 16;
        m.vt0 = D_01F29D30[i].y0 * 16;
        m.us1 = D_01F29D30[i].x1 * 16;
        m.vt1 = D_01F29D30[i].y1 * 16;
        m.status |= 4;
        m.a = (s32)(128.0f * D_01F29DA0);
        m.alpha_a = 0;
        m.alpha_b = 1;
        m.alpha_c = 0;
        m.alpha_d = 1;
        m.alpha_fix = 0x80;
        m.status |= 0x20;
        PictureDraw((PicDraw_Data *)&m);
    }
}
