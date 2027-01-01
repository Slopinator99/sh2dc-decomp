/* CFLAGS: -O1,p */
#include "types.h"

s32 RoomNameJms(void);
void EFCTSetRainDrop();
f32 shRandF(void);

void func_01F26860(void) {
    s32 v;

    v = RoomNameJms();
    if (v == 0x49) {
        if ((*(volatile u32 *)0x011377C8 >> 24) & 1) {
            EFCTSetRainDrop(0x20);
            *(s32 *)0x01F27980 = 0x20;
        } else {
            *(s32 *)0x01F27980 = 0;
        }
    } else if (v == 0x4C) {
        *(f32 *)0x01F27990 = 2.0f + 8.0f * shRandF();
    }
}
