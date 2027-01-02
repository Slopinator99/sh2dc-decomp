/* CFLAGS: -O2,p */
#include "types.h"

s32 shQzero();
s32 PictureDraw();
s32 PictureLoadImage();
s32 gameGetReadBuffer();

s32 EvSubPictureDisplayOnly(void) {
    struct {
        s32 a;
        s32 b;
        s32 c;
        s8 pad[0x34];
        s16 h40;
        s16 h42;
    } sp10;

    PictureLoadImage(gameGetReadBuffer(), 0, -1, -1);
    shQzero(&sp10, 0x44);
    sp10.a = gameGetReadBuffer();
    sp10.b = -1;
    sp10.c = -1;
    sp10.h42 |= 1;
    sp10.h40 = 1;
    PictureDraw(&sp10);
    return 1;
}
