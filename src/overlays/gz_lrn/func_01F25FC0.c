#include "types.h"

s32 EvSubPictureDisplay();
extern s32 D_3D2CA0;
extern s32 D_3D2CA8;
extern s32 D_3D2CB0;
extern s32 D_3D2CB8;

void func_01F25FC0(void) {
    u8 temp_v1;

    temp_v1 = *(volatile s32 *)0x01236255;
    switch (temp_v1) {
    case 0:
        *(volatile s32 *)0x011377DC = *(volatile s32 *)0x011377DC | 0x200;
        EvSubPictureDisplay(&D_3D2CA0, 9);
        return;
    case 1:
        *(volatile s32 *)0x011377DC = *(volatile s32 *)0x011377DC | 0x400;
        EvSubPictureDisplay(&D_3D2CB8, 0xA);
        return;
    case 2:
        *(volatile s32 *)0x011377DC = *(volatile s32 *)0x011377DC | 0x800;
        EvSubPictureDisplay(&D_3D2CB0, 0xB);
        return;
    default:
        *(volatile s32 *)0x011377FC = *(volatile s32 *)0x011377FC | 0x10;
        EvSubPictureDisplay(&D_3D2CA8, 0xC);
        return;
    }
}
