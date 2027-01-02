/* logoDrawTexture (src/logo.c, beta debug symbols, align) */
#include "types.h"

s32 shQzero();
s32 spkResetOT();
s32 spkDmaKick();
s32 d1cSend();
s32 PictureDraw();
s32 PictureLoadImage();
s32 gameGetReadBuffer();
extern s32 D_011C14D0;
extern s32 D_011C14D4;
extern s32 D_011C14D8;
extern s16 D_011C1510;
extern s16 D_011C1512;

void logoDrawTexture(void) {
    spkResetOT();
    PictureLoadImage(gameGetReadBuffer(), 0, -1, -1);
    shQzero(&D_011C14D0, 0x44);
    D_011C14D0 = gameGetReadBuffer();
    D_011C14D4 = -1;
    D_011C14D8 = -1;
    D_011C1512 |= 1;
    D_011C1510 = 0;
    PictureDraw(&D_011C14D0);
    d1cSend(spkDmaKick());
}
