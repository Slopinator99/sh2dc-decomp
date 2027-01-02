/* roomFlagCheckStage12: a name of ours, the original name is not known */
#include "types.h"

s32 RoomNameJms();
extern u32 D_011377E0;
extern u32 D_011377E8;

s32 roomFlagCheckStage12(void) {
    s32 temp_v0;

    temp_v0 = RoomNameJms();
    switch (temp_v0) {
    case 0x98:
        return (D_011377E0 >> 0xA) & 1;
    case 0xA5:
        return (D_011377E0 >> 2) & 1;
    case 0xA3:
        return (D_011377E8 >> 0x19) & 1;
    default:
        return 0;
    }
}
