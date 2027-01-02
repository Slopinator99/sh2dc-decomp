/* CFLAGS: -O2,p */
/* mapEventFade: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "sh_picture.h"

void shQzero(void *, s32);
void PictureDraw(void *);
void PictureLoadImage(int, int, int, int);
void spkResetOT(void);
s32 spkDmaKick(void);
void d1cSend(s32);
f32 shGetDT(void);
s32 gameGetReadBuffer(void);
extern f32 chz_mrk_dat_hotel_gbb;
extern s32 D_01180160;
extern f32 D_01180168;
extern f32 D_01180170;
extern f32 D_01180100;
extern f32 D_01180108;
extern f32 D_01180110;
void mapEventDrawPicture(void);
void mapEventFade(void) {
    Picture pic;
    f32 x0;
    f32 y0;
    f32 x1;
    f32 y1;
    f32 w;

    if (D_01180160 == 1) {
        chz_mrk_dat_hotel_gbb += shGetDT();
        if (chz_mrk_dat_hotel_gbb > 1.0f) {
            chz_mrk_dat_hotel_gbb = 1.0f;
            D_01180160 = 2;
        }
    } else if (D_01180160 == 3) {
        chz_mrk_dat_hotel_gbb -= shGetDT();
        if (chz_mrk_dat_hotel_gbb < 0.0f) {
            chz_mrk_dat_hotel_gbb = 0.0f;
            D_01180160 = 0;
        }
    } else if (D_01180160 == 4) {
        D_01180100 += shGetDT();
        if (D_01180100 > 1.0f) {
            D_01180100 = 1.0f;
            D_01180160 = 0;
        }
    }
    x0 = chz_mrk_dat_hotel_gbb * (256.0f + D_01180170 + (D_01180110 * D_01180100));
    y0 = chz_mrk_dat_hotel_gbb * (256.0f + D_01180168 + (D_01180108 * D_01180100));
    w = 512.0f * (2.0f - chz_mrk_dat_hotel_gbb);
    x1 = x0 + w;
    y1 = y0 + w;
    if (x0 < 0.0f) {
        x0 = 0.0f;
    }
    if (y0 < 0.0f) {
        y0 = 0.0f;
    }
    if (x1 > 1023.0f) {
        x1 = 1023.0f;
    }
    if (y1 > 1023.0f) {
        y1 = 1023.0f;
    }
    spkResetOT();
    PictureLoadImage(gameGetReadBuffer(), 0, -1, -1);
    shQzero(&pic, 0x44);
    pic.ap = gameGetReadBuffer();
    pic.tex = -1;
    pic.clut = -1;
    pic.status |= 1;
    pic.otp = 1;
    pic.us0 = vuFtoi4(x0);
    pic.vt0 = vuFtoi4(y0);
    pic.us1 = vuFtoi4(x1);
    pic.vt1 = vuFtoi4(y1);
    pic.status |= 4;
    PictureDraw(&pic);
    mapEventDrawPicture();
    d1cSend(spkDmaKick());
}
