/* CFLAGS: -O2,p */
#include "version.h"
extern int data_pic_etc_p_memo_tex;
extern unsigned int D_011377F8;
extern unsigned int D_011377CC;
extern unsigned int D_011377C4;
void MemoPictureLayerDrawSafeLock(void);
void MemoPictureLayerDrawGuruguru(void);
void MemoPictureLayerDrawAngelRing(void);
void MemoPictureLayerDrawHair(void);
void MemoPictureLayerDrawTablet(void);
void memoDrawCode(void);
void memoDrawCodePicture(void);

void MemoPictureLayerDraw(void) {
    switch (data_pic_etc_p_memo_tex) {
    case 0x12:
        if ((D_011377F8 >> 31) & 1) {
            MemoPictureLayerDrawSafeLock();
        }
        break;
    case 0x20:
        MemoPictureLayerDrawGuruguru();
        break;
    case 0x23:
        if (((D_011377CC >> 3) & 1) || ((D_011377CC >> 4) & 1)) {
            MemoPictureLayerDrawAngelRing();
        }
        break;
    case 0x21:
        if ((D_011377C4 >> 11) & 1) {
            MemoPictureLayerDrawHair();
        }
        break;
    case 0x29:
        MemoPictureLayerDrawTablet();
        break;
    case 0x35:
        memoDrawCode();
        break;
#ifndef VERSION_2001
    case 0x36:
        memoDrawCodePicture();
#endif
        break;
    }
}
