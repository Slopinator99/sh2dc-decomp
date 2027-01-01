#include "types.h"

s32 sh2gfw_SetNoise_CharaTexture();
s32 sh2gfw_RemoveNoise_CharaTexture();
s32 RoomNameJms();

void func_01F26910(void) {
    if (RoomNameJms() == 0xA2) {
        if ((*(volatile u32 *)0x011377E8 >> 0x1C) & 1) {
            sh2gfw_SetNoise_CharaTexture(0x558);
        } else {
            sh2gfw_RemoveNoise_CharaTexture(0x558);
        }
        *(volatile s32 *)0x011377F0 = *(volatile s32 *)0x011377F0 & 0xFFFF7FFF;
    }
}
