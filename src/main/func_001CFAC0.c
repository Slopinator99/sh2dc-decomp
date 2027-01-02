/* CFLAGS: -O2,p */
/* gameOverDraw: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "sh_picture.h"

void shQzero(void *, s32);
void PictureDraw(void *);
void PictureLoadImage(int, int, int, int);
s32 spkDmaKick(void);
void d1cSend(s32);
s32 gameGetReadBuffer(void);
s32 rand(void);
void gameOverDrawNoise(void);
typedef struct { f32 u0; f32 u1; f32 v0; f32 v1; f32 x0; f32 y0; f32 x1; f32 y1; s8 p20[0x14]; } Strip;
extern Strip D_0117FB60;
extern u8 D_0117FB90[3];
extern Strip D_0117FBA0[6];
s32 gameOverDraw(void) {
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
    gameOverDrawNoise();
    PictureLoadImage(gameGetReadBuffer(), 0, -1, -1);
    shQzero(&pic, 0x44);
    pic.ap = gameGetReadBuffer();
    pic.tex = -1;
    pic.clut = -1;
    pic.status |= 1;
    pic.otp = 1;
    pic.a = 0x80;
    pic.alpha_a = 0;
    pic.alpha_b = 1;
    pic.alpha_c = 0;
    pic.alpha_d = 1;
    pic.alpha_fix = 0x80;
    pic.status |= 0x20;
    for (i = 0; i < 6; i++) {
        dy = (rand() % 30) - 15;
        if (D_0117FB90[1] >= 2) {
            pic.r = D_0117FB90[0];
            pic.g = D_0117FB90[0];
            pic.b = D_0117FB90[0];
            pic.status |= 0x10;
        }
        pic.us0 = vuFtoi4(D_0117FBA0[i].u0);
        pic.vt0 = vuFtoi4(D_0117FBA0[i].v0);
        pic.us1 = vuFtoi4(D_0117FBA0[i].u1);
        pic.vt1 = vuFtoi4(D_0117FBA0[i].v1);
        pic.status |= 4;
        pic.pos[0][0] = vuFtoi4(D_0117FBA0[i].x0);
        pic.pos[0][1] = vuFtoi4(D_0117FBA0[i].y0 + dy);
        pic.pos[1][0] = vuFtoi4(D_0117FBA0[i].x1);
        pic.pos[1][1] = vuFtoi4(D_0117FBA0[i].y1 + dy);
        pic.status |= 2;
        PictureDraw(&pic);
    }
    pic.r = D_0117FB90[0];
    pic.g = D_0117FB90[0];
    pic.b = D_0117FB90[0];
    pic.status |= 0x10;
    pic.us0 = vuFtoi4(D_0117FB60.u0);
    pic.vt0 = vuFtoi4(D_0117FB60.v0);
    pic.us1 = vuFtoi4(D_0117FB60.u1);
    pic.vt1 = vuFtoi4(D_0117FB60.v1);
    pic.status |= 4;
    pic.pos[0][0] = vuFtoi4(D_0117FB60.x0);
    pic.pos[0][1] = vuFtoi4(D_0117FB60.y0);
    pic.pos[1][0] = vuFtoi4(D_0117FB60.x1);
    pic.pos[1][1] = vuFtoi4(D_0117FB60.y1);
    pic.status |= 2;
    PictureDraw(&pic);
    d1cSend(spkDmaKick());
    return 0;
}
