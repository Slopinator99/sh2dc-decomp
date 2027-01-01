/* CFLAGS: -O1,p */
#include "types.h"

void EvSubPictureDisplay();
extern s32 D_3D2DF0;
extern s32 D_3D2DE8;

void func_01F26590(void) {
    s32 *p;

    if ((*(volatile u32 *)0x011377CC >> 27) & 1) {
        p = &D_3D2DF0;
        *(volatile u32 *)0x011377FC |= 0x100000;
    } else {
        p = &D_3D2DE8;
    }
    EvSubPictureDisplay(p, ((*(volatile u32 *)0x011377B4 >> 12) & 1) ? 5 : 4);
}
