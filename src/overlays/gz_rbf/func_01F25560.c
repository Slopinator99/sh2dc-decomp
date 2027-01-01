#include "types.h"
#include "version.h"

s32 EvSubPictureDisplay();
extern s32 D_3D2D48;

void func_01F25560(void) {
    V2001(*(volatile s32 *)0x011378B4 = *(volatile s32 *)0x011378B4 | 0x20, *(volatile s32 *)0x011378B0 = *(volatile s32 *)0x011378B0 | 0x10000);
    EvSubPictureDisplay(&D_3D2D48, 2);
}
