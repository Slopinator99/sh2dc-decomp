#include "types.h"

s32 EvSubPictureDisplay();
extern s32 D_3D2DF8;
extern s32 D_3D2E00;

void func_01F280B0(void) {
    u32 temp_v1;

    temp_v1 = *(volatile s32 *)0x011377D0;
    if ((temp_v1 >> 1) & 1) {
        EvSubPictureDisplay(&D_3D2E00, 0x5E);
        return;
    }
    if ((temp_v1 >> 4) & 1) {
        EvSubPictureDisplay(&D_3D2DF8, 2);
        return;
    }
    EvSubPictureDisplay(&D_3D2DF8, 3);
}
