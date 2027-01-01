/* RoomNameHeaven (src/Event/stg_name.c, beta debug symbols, gap) */
#include "types.h"

s32 RoomNameHeaven(s32 arg0) {
    s32 temp_v1;

    temp_v1 = (arg0 - (!(arg0 & 0x20) ? 0 : 0x20)) - (!(arg0 & 1) ? 0 : 1);
    switch (temp_v1) {
    case 0x210:
        return 0xC;
    case 0x1D0:
        return 0xD;
    case 0x250:
        return 0xD5;
    default:
        return 0;
    }
}
