/* CFLAGS: -O1,p */
/* RoomNameHotelFace (src/Event/stg_name.c, beta debug symbols, exact) */
#include "types.h"

s32 RoomNameHotelFace(s32 arg0) {
    s32 temp_v1;

    switch (arg0) {
    case 0x132:
    case 0x133:
        return 0x96;
    }
    {
        temp_v1 = (arg0 - (!(arg0 & 0x20) ? 0 : 0x20)) - (!(arg0 & 1) ? 0 : 1);
        switch (temp_v1) {
        case 0x14E:
            return 0x91;
        case 0x1D0:
            return 0x92;
        case 0x1D2:
            return 0x93;
        case 0x194:
            return 0x94;
        case 0x1D4:
            return 0x95;
        case 0x152:
            return 0x97;
        case 0x192:
            return 0x98;
        case 0x190:
            return 0x99;
        case 0x150:
            return 0x9A;
        case 0x20C:
            return 0x9B;
        case 0x28C:
            return 0x9C;
        case 0x24C:
            return 0x9D;
        case 0x20A:
            return 0x9E;
        case 0x20E:
            return 0x9F;
        case 0x24E:
            return 0xA0;
        case 0x28E:
            return 0xA1;
        case 0x250:
            return 0xA2;
        case 0x210:
            return 0xA3;
        case 0x290:
            return 0xA4;
        case 0x1CE:
            return 0xA5;
        case 0x18E:
            return 0xA6;
        case 0x14C:
            return 0xA7;
        case 0x1CC:
            return 0xA8;
        case 0x18C:
            return 0xA9;
        default:
            return 0;
        }
    }
}
