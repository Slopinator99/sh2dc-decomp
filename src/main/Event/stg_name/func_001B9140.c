/* RoomNameBowling (src/Event/stg_name.c, beta debug symbols, exact) */
#include "types.h"

s32 RoomNameBowling(s32 arg0) {
    s32 temp_v1;

    temp_v1 = (arg0 - (!(arg0 & 0x20) ? 0 : 0x20)) - (!(arg0 & 1) ? 0 : 1);
    switch (temp_v1) {
    case 0x210:
        return 0xB;
    case 0x20E:
        return 9;
    case 0x1D0:
        return 0xA;
    default:
        return 0;
    }
}
