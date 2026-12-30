/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
#include "sh_picture.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef int s32; typedef float f32;
void shQzero(void *, s32);
void PictureDraw(void *);
void PictureLoadImage(void *, int, int, int);
s32 func_001D4230(s32, s32);
typedef struct { u8 u0; u8 v0; u8 u1; u8 v1; } ArrowRect;
typedef struct { f32 x; f32 y; } ArrowPos;
extern s32 D_01137CC0;
extern s32 D_011800E0;
extern f32 chz_mrk_dat_hotel_gbb;
extern f32 D_01180168;
extern f32 D_01180170;
extern ArrowRect D_00369160[];
extern ArrowPos D_00369170[];
static inline f32 itof(s32 n_) {
    register s32 n = n_;
    register f32 r;
    asm {
        ASM_NOREORDER
        mtc1 n, r
        cvt.s.w r, r
        ASM_REORDER
    }
    return r;
}
void ChizuConnectArrowDraw(void) {
    Picture pic;
    s32 i;
    s32 on;
    f32 x;
    f32 y;
    f32 x2;
    f32 y2;
    f32 s;

    PictureLoadImage(&D_01137CC0, 4, -1, -1);
    shQzero(&pic, 0x44);
    pic.tex = (s32)&D_01137CC0;
    pic.x4 = -1;
    pic.x8 = -1;
    pic.flags |= 1;
    pic.x40 = 5;
    pic.a = (chz_mrk_dat_hotel_gbb > 0.5f) ? 0 : (u8)(0x80 - fpToInt(256.0f * chz_mrk_dat_hotel_gbb));
    pic.x30 = 0;
    pic.x31 = 1;
    pic.x32 = 0;
    pic.x33 = 1;
    pic.x34 = 0x80;
    pic.flags |= 0x20;
    for (i = 0; i < 4; i++) {
        switch (i) {
        default:
        case 0:
            on = func_001D4230(D_011800E0, 0);
            break;
        case 1:
            on = func_001D4230(D_011800E0, 1);
            break;
        case 2:
            on = func_001D4230(D_011800E0, 2);
            break;
        case 3:
            on = func_001D4230(D_011800E0, 3);
            break;
        }
        if (on != 0) {
            switch (i + (D_011800E0 * 4)) {
            case 0x35:
                x = -240.0f;
                y = 172.0f;
                break;
            case 0x29:
            case 0x2D:
                x = -216.0f;
                y = 151.0f;
                break;
            default:
                x = D_00369170[i].x;
                y = D_00369170[i].y;
                break;
            }
            s = chz_mrk_dat_hotel_gbb / (2.0f - chz_mrk_dat_hotel_gbb);
            x += s * (x - D_01180170);
            y += s * (y - D_01180168);
            x2 = x + ((1.0f + s) * itof(D_00369160[i].u1 - D_00369160[i].u0));
            y2 = y + ((1.0f + s) * itof(D_00369160[i].v1 - D_00369160[i].v0));
            pic.pos[0][0] = vuFtoi4(x);
            pic.pos[0][1] = vuFtoi4(y);
            pic.pos[1][0] = vuFtoi4(x2);
            pic.pos[1][1] = vuFtoi4(y2);
            pic.flags |= 2;
            pic.u0 = D_00369160[i].u0 * 0x10;
            pic.v0 = D_00369160[i].v0 * 0x10;
            pic.u1 = D_00369160[i].u1 * 0x10;
            pic.v1 = D_00369160[i].v1 * 0x10;
            pic.flags |= 4;
            PictureDraw(&pic);
        }
    }
}
