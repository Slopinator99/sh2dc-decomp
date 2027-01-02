#include "types.h"
#include "version.h"

s32 evPictureMessageStep();
extern s32 D_3D28C8;

void func_01F25A30(void) {
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    *(volatile u32 *)0x011377B0 |= 0x20000000;
#endif
    evPictureMessageStep(&D_3D28C8, 8);
}
