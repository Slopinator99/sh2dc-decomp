/* CFLAGS: -O2,p */
#include "version.h"
extern int D_011F1EB8;
extern unsigned int D_011377F8;
extern unsigned int D_011377CC;
extern unsigned int D_011377C4;
void func_00219FA0(void);
void func_0021A320(void);
void func_0021A500(void);
void func_0021A6D0(void);
void func_0021A7B0(void);
void func_0021A9B0(void);
void func_0021B000(void);

void MemoPictureLayerDraw(void) {
    switch (D_011F1EB8) {
    case 0x12:
        if ((D_011377F8 >> 31) & 1) {
            func_00219FA0();
        }
        break;
    case 0x20:
        func_0021A320();
        break;
    case 0x23:
        if (((D_011377CC >> 3) & 1) || ((D_011377CC >> 4) & 1)) {
            func_0021A500();
        }
        break;
    case 0x21:
        if ((D_011377C4 >> 11) & 1) {
            func_0021A6D0();
        }
        break;
    case 0x29:
        func_0021A7B0();
        break;
    case 0x35:
        func_0021A9B0();
        break;
#ifndef VERSION_2001
    case 0x36:
        func_0021B000();
#endif
        break;
    }
}
