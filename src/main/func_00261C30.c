/* CFLAGS: -O2,p */
/* cameraRoomSpecial: a name of ours, the original name is not known */
#include "types.h"

s32 RoomNameJms();
s32 cameraSetHeightNearPoint(s32);
extern u16 D_010F6DD8;
extern u32 D_011377EC;

void cameraRoomSpecial(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = RoomNameJms();
    switch (arg1) {
    case 0xD:
        if ((temp_v0 == 0xBB) && ((D_011377EC >> 0x19) & 1) && !((D_011377EC >> 0x1B) & 1)) {
            D_010F6DD8 |= 0x800;
            cameraSetHeightNearPoint(arg0);
        } else if (D_010F6DD8 & 0x800) {
            D_010F6DD8 &= 0xF7FF;
        }
        break;
    }
}
