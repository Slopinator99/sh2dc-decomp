/* RoomNameExtra (src/Event/stg_name.c, beta debug symbols, exact) */
#include "types.h"

s32 RoomNameExtra(s32 arg0) {
    s32 temp_v1;

    temp_v1 = (arg0 - (!(arg0 & 0x20) ? 0 : 0x20)) - (!(arg0 & 1) ? 0 : 1);
    switch (temp_v1) {
    case 0x210:
        return 5;
    case 0x1D0:
        return 1;
    case 0x20E:
        return 6;
    case 0x1CE:
        return 0xBE;
    default:
        return 0;
    }
}
