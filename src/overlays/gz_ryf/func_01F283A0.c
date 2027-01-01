/* CFLAGS: -O1,p */
#include "types.h"

s32 RoomNameJms(void);
s32 shRandI(void);
f32 shRandF(void);

void func_01F283A0(void) {
    s32 v;

    v = RoomNameJms();
    if (v == 0x9F) {
        if ((shRandI() & 3) == 0) {
            *(volatile u32 *)0x011377F0 |= 0x20000000;
        }
        *(volatile f32 *)0x010F1B70 = -50.0f * (431.0f + 32.0f * shRandF());
        *(f32 *)0x01F29DB0 = 18750.0f;
        *(f32 *)0x01F29DB4 = -250.0f;
        *(f32 *)0x01F29DB8 = -22350.0f;
    } else if (v == 0x9D) {
        *(s32 *)0x01F29D80 = 0;
        if ((*(volatile u32 *)0x011377E4 >> 31) & 1) {
            *(f32 *)0x01F29D98 = 0.0f;
        } else {
            *(f32 *)0x01F29D98 = 300.0f;
        }
    }
}
