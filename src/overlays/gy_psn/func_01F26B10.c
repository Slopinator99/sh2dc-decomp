/* CFLAGS: -O1,p */
#include "types.h"

s32 RoomNameJms(void);
f32 shRandF(void);
s32 func_2C1DF0(f32);
s32 _dpfgt(s32, f64);

void func_01F26B10(void) {
    if (RoomNameJms() == 0x73) {
        *(f32 *)0x01F27E00 = -20000.0f + 800.0f * shRandF();
        if (_dpfgt(func_2C1DF0(shRandF()), 0.3)) {
            *(volatile u32 *)0x01137800 &= ~0x100;
            *(volatile u32 *)0x01137800 &= ~0x200;
        }
    }
}
