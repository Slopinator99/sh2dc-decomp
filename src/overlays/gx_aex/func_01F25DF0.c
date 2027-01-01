#include "types.h"

s32 clAddDynamicWall();
s32 RoomNameJms();
extern volatile s32 D_01F262C0;

void func_01F25DF0(void) {
    if ((RoomNameJms() == 0x1E) && !((*(volatile u32 *)0x011377B8 >> 0x18) & 1)) {
        clAddDynamicWall(&D_01F262C0);
    }
}
