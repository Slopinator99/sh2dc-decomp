/* CFLAGS: -O2,p */
#include "types.h"

s32 shQzero();
s32 PictureDraw();
s32 PictureLoadImage();
s32 titleDrawSprite();
void titleTimerStep(float *, float, int);
s32 titleLerpColor(f32, f32, f32, void *, void *, void *);
extern s32 D_00366870;
extern s32 D_00366B00;
extern s32 D_00366B10;
extern f32 analog_data;
extern f32 D_00366B24;
extern s32 D_0117FD40;
extern s32 D_0117FD44;
extern s32 D_0117FD48;
extern s16 D_0117FD4C;
extern s16 D_0117FD4E;
extern s16 D_0117FD50;
extern s16 D_0117FD52;
extern s32 D_0117FD5C;
extern s32 D_0117FD60;
extern s32 D_0117FD64;
extern s32 D_0117FD68;
extern s16 D_0117FD80;
extern s16 D_0117FD82;
extern s32 D_0117FD84;
extern s32 D_0117FD88;

void titleDrawTitle(void) {
    PictureLoadImage(D_0117FD84, 0, -1, -1);
    shQzero(&D_0117FD40, 0x44);
    D_0117FD40 = D_0117FD84;
    D_0117FD44 = -1;
    D_0117FD48 = -1;
    D_0117FD82 |= 1;
    D_0117FD80 = 1;
    D_0117FD4C = -0x1000;
    D_0117FD4E = -0xE00;
    D_0117FD50 = 0x1000;
    D_0117FD52 = 0xE00;
    D_0117FD82 |= 2;
    D_0117FD5C = 0;
    D_0117FD60 = 0;
    D_0117FD64 = 0x2000;
    D_0117FD68 = 0x2000;
    D_0117FD82 |= 4;
    PictureDraw(&D_0117FD40);
    PictureLoadImage(D_0117FD88, 2, -1, -1);
    titleTimerStep(&D_00366B24, analog_data, 1);
    titleLerpColor(D_00366B24, analog_data, 1.0f, &D_00366870, &D_00366B00, &D_00366B10);
    titleDrawSprite(-0x101, -0x67, 0);
}
