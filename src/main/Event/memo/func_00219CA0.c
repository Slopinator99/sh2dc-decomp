/* CFLAGS: -O2,p */
#include "types.h"

s32 shQzero();
s32 sh2gfw_Black_Clear();
s32 PictureDraw(void *);
s32 PictureLoadImage();
s32 gameGetReadBuffer();

void MemoPictureBaseDraw(s8 arg0) {
    struct {
        s32 a;
        s32 b;
        s32 c;
        s8 pad[0x20];
        s8 c2C;
        s8 c2D;
        s8 c2E;
        s8 pad2[0x11];
        s16 h40;
        s16 h42;
    } sp20;

    sh2gfw_Black_Clear();
    PictureLoadImage(gameGetReadBuffer(), 0, -1, -1);
    shQzero(&sp20, 0x44);
    sp20.a = gameGetReadBuffer();
    sp20.b = -1;
    sp20.c = -1;
    sp20.h42 |= 1;
    sp20.h40 = 1;
    sp20.c2C = arg0;
    sp20.c2D = arg0;
    sp20.c2E = arg0;
    sp20.h42 |= 0x10;
    PictureDraw(&sp20);
}
