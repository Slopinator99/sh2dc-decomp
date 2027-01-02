/* CFLAGS: -O1,p --orig-mfc1 */
/* The Msg is volatile: with CSE on (needed for the a3 = a2 argument copy and the shared -1) that stops the field
   addresses from being kept in registers. */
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

void func_01F266F0(f32 a) {
    volatile PicDraw_Data m;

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
    evDrawCursorFade();
}
