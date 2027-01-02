/* CFLAGS: -O1,p */
#include "types.h"

s32 RoomNameJms(void);
f32 shRandF(void);
f32 shAngleRegulate(f32);
s32 charaDataRead();
void fsSync();
extern f32 D_1F27F20[];
extern s32 D_3D31F0;
extern s32 D_3D31E8;

void func_01F261B0(void) {
    s32 v;
    s32 i;

    v = RoomNameJms();
    if (v == 0x8A) {
        for (i = 0; i < 24; i++) {
            D_1F27F20[i] = shAngleRegulate(3.1415927f * (2.0f * shRandF()));
        }
    } else if (v == 0x79 && !((*(volatile u32 *)0x011377D8 >> 12) & 1)) {
        *(s32 *)0x01F27F00 = charaDataRead(&D_3D31F0, 0x200);
        *(s32 *)0x01F27F08 = charaDataRead(&D_3D31E8, 0x200);
        *(volatile u32 *)0x011377FC &= ~0x02000000;
        fsSync(0, -1);
    }
}
