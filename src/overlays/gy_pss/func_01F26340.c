/* CFLAGS: -O1,p */
#include "types.h"

s32 RoomNameJms(void);
f32 shRandF(void);

void func_01F26340(void) {
    if (RoomNameJms() == 0x72) {
        *(f32 *)0x010F1B70 = 10.0f + 5.0f * shRandF();
    }
}
