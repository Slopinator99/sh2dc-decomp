/* RoomNameHotelBack (src/Event/stg_name.c, beta debug symbols, exact) */
#include "types.h"

s32 RoomNameHotelBack(s32 arg0) {
    s32 temp_v1;

    temp_v1 = (arg0 - (!(arg0 & 0x20) ? 0 : 0x20)) - (!(arg0 & 1) ? 0 : 1);
    switch (temp_v1) {
    case 0x14C:
        return 0xAA;
    case 0x14E:
        return 0xAB;
    case 0x1D0:
        return 0xAC;
    case 0x190:
        return 0xAD;
    case 0x150:
        return 0xAE;
    case 0x1D2:
        return 0xAF;
    case 0x20C:
        return 0xB0;
    case 0x20E:
        return 0xB1;
    case 0x24E:
        return 0xB2;
    case 0x28E:
        return 0xB3;
    case 0x24C:
        return 0xB4;
    case 0x210:
        return 0xB5;
    case 0x1CE:
        return 0xB6;
    case 0x18E:
        return 0xB7;
    case 0x1CC:
        return 0xB8;
    case 0x18C:
        return 0xB9;
    case 0x250:
        return 0xBA;
    case 0x252:
        return 0xBB;
    default:
        return 0;
    }
}
