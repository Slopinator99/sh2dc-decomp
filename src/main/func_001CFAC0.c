/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
#include "sh_picture.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef int s32; typedef float f32;
void shQzero(void *, s32);
void PictureDraw(void *);
void PictureLoadImage(int, int, int, int);
s32 spkDmaKick(void);
void d1cSend(s32);
s32 func_001EC130(void);
s32 func_0029A248(void);
void func_001D0040(void);
typedef struct { f32 u0; f32 u1; f32 v0; f32 v1; f32 x0; f32 y0; f32 x1; f32 y1; s8 p20[0x14]; } Strip;
extern Strip D_0117FB60;
extern u8 D_0117FB90[3];
extern Strip D_0117FBA0[6];
s32 func_001CFAC0(void) {
    Picture pic;
    s32 i;
    s32 dy;

    switch (D_0117FB90[1]) {
    case 0:
        D_0117FB90[2] += 1;
        if (D_0117FB90[2] == 0x20) {
            D_0117FB90[1] += 1;
            D_0117FB90[2] = 0;
        }
        break;
    case 1:
        D_0117FB90[0] += 4;
        if (D_0117FB90[0] == 0x60) {
            D_0117FB90[1] += 1;
        }
        break;
    case 2:
        D_0117FB90[2] += 1;
        if (D_0117FB90[2] == 0x40) {
            D_0117FB90[1] += 1;
            D_0117FB90[2] = 0;
        }
        break;
    case 3:
        D_0117FB90[0] -= 8;
        if (D_0117FB90[0] == 0) {
            D_0117FB90[1] += 1;
        }
        break;
    case 4:
        return 1;
    }
    func_001D0040();
    PictureLoadImage(func_001EC130(), 0, -1, -1);
    shQzero(&pic, 0x44);
    pic.tex = func_001EC130();
    pic.x4 = -1;
    pic.x8 = -1;
    pic.flags |= 1;
    pic.x40 = 1;
    pic.a = 0x80;
    pic.x30 = 0;
    pic.x31 = 1;
    pic.x32 = 0;
    pic.x33 = 1;
    pic.x34 = 0x80;
    pic.flags |= 0x20;
    for (i = 0; i < 6; i++) {
        dy = (func_0029A248() % 30) - 15;
        if (D_0117FB90[1] >= 2) {
            pic.r = D_0117FB90[0];
            pic.g = D_0117FB90[0];
            pic.b = D_0117FB90[0];
            pic.flags |= 0x10;
        }
        pic.u0 = vuFtoi4(D_0117FBA0[i].u0);
        pic.v0 = vuFtoi4(D_0117FBA0[i].v0);
        pic.u1 = vuFtoi4(D_0117FBA0[i].u1);
        pic.v1 = vuFtoi4(D_0117FBA0[i].v1);
        pic.flags |= 4;
        pic.pos[0][0] = vuFtoi4(D_0117FBA0[i].x0);
        pic.pos[0][1] = vuFtoi4(D_0117FBA0[i].y0 + dy);
        pic.pos[1][0] = vuFtoi4(D_0117FBA0[i].x1);
        pic.pos[1][1] = vuFtoi4(D_0117FBA0[i].y1 + dy);
        pic.flags |= 2;
        PictureDraw(&pic);
    }
    pic.r = D_0117FB90[0];
    pic.g = D_0117FB90[0];
    pic.b = D_0117FB90[0];
    pic.flags |= 0x10;
    pic.u0 = vuFtoi4(D_0117FB60.u0);
    pic.v0 = vuFtoi4(D_0117FB60.v0);
    pic.u1 = vuFtoi4(D_0117FB60.u1);
    pic.v1 = vuFtoi4(D_0117FB60.v1);
    pic.flags |= 4;
    pic.pos[0][0] = vuFtoi4(D_0117FB60.x0);
    pic.pos[0][1] = vuFtoi4(D_0117FB60.y0);
    pic.pos[1][0] = vuFtoi4(D_0117FB60.x1);
    pic.pos[1][1] = vuFtoi4(D_0117FB60.y1);
    pic.flags |= 2;
    PictureDraw(&pic);
    d1cSend(spkDmaKick());
    return 0;
}
