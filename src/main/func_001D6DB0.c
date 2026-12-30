/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
#include "sh_picture.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef int s32; typedef float f32;
void shQzero(void *, s32);
void PictureDraw(void *);
void PictureLoadImage(int, int, int, int);
void spkResetOT(void);
s32 spkDmaKick(void);
void d1cSend(s32);
f32 shGetDT(void);
s32 func_001EC130(void);
extern f32 chz_mrk_dat_hotel_gbb;
extern s32 D_01180160;
extern f32 D_01180168;
extern f32 D_01180170;
extern f32 D_01180100;
extern f32 D_01180108;
extern f32 D_01180110;
void func_001D70E0(void);
void func_001D6DB0(void) {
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
    PictureLoadImage(func_001EC130(), 0, -1, -1);
    shQzero(&pic, 0x44);
    pic.tex = func_001EC130();
    pic.x4 = -1;
    pic.x8 = -1;
    pic.flags |= 1;
    pic.x40 = 1;
    pic.u0 = vuFtoi4(x0);
    pic.v0 = vuFtoi4(y0);
    pic.u1 = vuFtoi4(x1);
    pic.v1 = vuFtoi4(y1);
    pic.flags |= 4;
    PictureDraw(&pic);
    func_001D70E0();
    d1cSend(spkDmaKick());
}
