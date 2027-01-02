/* CFLAGS: -O1,p --orig-mfc1 */
/* gz_ryf 01F26B60 with a pad-moved rectangle (debug positioning: L1/R1 select the step, the d-pad moves). */
#include "types.h"
#include "sh2_types.h"

#pragma opt_common_subs on
#pragma fast_fptosi on
extern volatile s32 D_11444C0;
void PictureLoadImage(s32, s32, s32, s32);
void shQzero(PicDraw_Data *, s32);
void PictureDraw(PicDraw_Data *);
void EvSubPictureStart();
void evDrawCursorFade();
s32 gameGetReadBuffer();
extern volatile s32 D_01F2E9D8;
typedef union { s32 i; s16 h; } WH;
extern WH D_01F2E4B0;
extern WH D_01F2E4B8;
s32 shPadGetPress(s32, s32);

void func_01F27CE0(f32 a, f32 b) {
    volatile PicDraw_Data m;

    if (shPadGetPress(4, 0x20000) != 0) {
        if (shPadGetPress(4, 0x4400400) != 0) {
            D_01F2E4B8.i -= 0x10;
        }
        if (shPadGetPress(4, 0x1100100) != 0) {
            D_01F2E4B0.i += 0x10;
        }
        if (shPadGetPress(4, 0x2200200) != 0) {
            D_01F2E4B0.i -= 0x10;
        }
        if (shPadGetPress(4, 0x8800800) != 0) {
            D_01F2E4B8.i += 0x10;
        }
    } else if (shPadGetPress(4, 0x10000) != 0) {
        if (shPadGetPress(4, 0x4400400) != 0) {
            D_01F2E4B8.i -= 2;
        }
        if (shPadGetPress(4, 0x1100100) != 0) {
            D_01F2E4B0.i += 2;
        }
        if (shPadGetPress(4, 0x2200200) != 0) {
            D_01F2E4B0.i -= 2;
        }
        if (shPadGetPress(4, 0x8800800) != 0) {
            D_01F2E4B8.i += 2;
        }
    }

    EvSubPictureStart();
    PictureLoadImage(gameGetReadBuffer(), 0, -1, -1);
    shQzero((PicDraw_Data *)&m, 0x44);
    m.ap = (struct sh2gfw_AREA_HEAD *)gameGetReadBuffer();
    m.tex = -1;
    m.clut = -1;
    m.status |= 1;
    m.otp = 1;
    PictureDraw((PicDraw_Data *)&m);

    PictureLoadImage(D_11444C0, 2, -1, -1);
    m.ap = (struct sh2gfw_AREA_HEAD *)D_11444C0;
    m.tex = -1;
    m.clut = -1;
    m.status |= 1;
    m.a = (s32)(128.0f * a);
    m.alpha_a = 0;
    m.alpha_b = 1;
    m.alpha_c = 0;
    m.alpha_d = 1;
    m.alpha_fix = 0x80;
    m.status |= 0x20;
    m.otp = 3;
    PictureDraw((PicDraw_Data *)&m);

    PictureLoadImage(D_01F2E9D8, 4, -1, -1);
    m.ap = (struct sh2gfw_AREA_HEAD *)D_01F2E9D8;
    m.tex = -1;
    m.clut = -1;
    m.status |= 1;
    {
        f32 k;
        f32 c = a * b;
        s32 i = 0x43000000; /* 128.0f */
        asm { mtc1 i, k }
        m.a = (s32)(k * c);
    }
    m.alpha_a = 0;
    m.alpha_b = 1;
    m.alpha_c = 0;
    m.alpha_d = 1;
    m.alpha_fix = 0x80;
    m.status |= 0x20;
    {
        s16 x, y;
        m.x0 = x = D_01F2E4B0.h;
        m.y0 = y = D_01F2E4B8.h;
        m.x1 = x + 0x1000;
        m.y1 = y + 0x1000;
    }
    m.status |= 2;
    m.otp = 5;
    PictureDraw((PicDraw_Data *)&m);
    evDrawCursorFade();
}
