/* itemLoadFontPicture: a name of ours, the original name is not known */
#include "types.h"

s32 shQzero();
s32 PictureLoadImage();
s32 gameGetReadBuffer();
extern s32 D_01181290;
extern s32 D_01181294;
extern s32 D_01181298;
extern u8 D_011812BF;
extern s8 D_011812C0;
extern s8 D_011812C1;
extern s8 D_011812C2;
extern s8 D_011812C3;
extern u8 D_011812C4;
extern s16 D_011812D2;

void itemLoadFontPicture(void) {
    PictureLoadImage(gameGetReadBuffer(), 0, -1, -1);
    shQzero(&D_01181290, 0x44);
    D_01181290 = gameGetReadBuffer();
    D_01181294 = -1;
    D_01181298 = -1;
    D_011812D2 |= 1;
    D_011812BF = 0x80;
    D_011812C0 = 0;
    D_011812C1 = 1;
    D_011812C2 = 0;
    D_011812C3 = 1;
    D_011812C4 = 0x80;
    D_011812D2 |= 0x20;
}
