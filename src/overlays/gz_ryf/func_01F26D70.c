#include "types.h"
#include "version.h"

s32 EvSubPictureDisplay();
extern s32 D_3D2D30;

void func_01F26D70(void) {
    V2001(*(volatile s32 *)0x011378C0 = *(volatile s32 *)0x011378C0 | 0x2000, *(volatile s32 *)0x011378BC = *(volatile s32 *)0x011378BC | 0x1000000);
    EvSubPictureDisplay(&D_3D2D30, 2);
}
