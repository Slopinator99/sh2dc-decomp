/* KeyConfigPitureStart (src/Item/otn_option.c, beta debug symbols, align) */
#include "types.h"

s32 shQzero();
s32 PictureLoadImage();
s32 gameGetReadBuffer();
extern s32 D_011C1720;
extern s32 D_011C1724;
extern s32 D_011C1728;
extern u8 D_011C174F;
extern s8 D_011C1750;
extern s8 D_011C1751;
extern s8 D_011C1752;
extern s8 D_011C1753;
extern u8 D_011C1754;
extern s16 D_011C1762;

void KeyConfigPitureStart(void) {
    PictureLoadImage(gameGetReadBuffer(), 0, -1, -1);
    shQzero(&D_011C1720, 0x44);
    D_011C1720 = gameGetReadBuffer();
    D_011C1724 = -1;
    D_011C1728 = -1;
    D_011C1762 |= 1;
    D_011C174F = 0x80;
    D_011C1750 = 0;
    D_011C1751 = 1;
    D_011C1752 = 0;
    D_011C1753 = 1;
    D_011C1754 = 0x80;
    D_011C1762 |= 0x20;
}
