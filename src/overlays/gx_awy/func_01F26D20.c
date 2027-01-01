/* CFLAGS: -O1,p */
#include "types.h"

s32 RoomNameJms(void);
f32 shRandF(void);

void func_01F26D20(void) {
    if (RoomNameJms() == 0x28) {
        *(f32 *)0x01F27980 = 21200.0f - 1200.0f * shRandF();
    }
    *(s32 *)0x01F27990 = 0;
}
