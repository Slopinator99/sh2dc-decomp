/* RoomNameMansion (src/Event/stg_name.c, beta debug symbols, align) */
#include "types.h"

s32 RoomNameMansion(s32 arg0) {
    s32 temp_v1;

    temp_v1 = (arg0 - (!(arg0 & 0x20) ? 0 : 0x20)) - (!(arg0 & 1) ? 0 : 1);
    switch (temp_v1) {
    case 0x210:
        return 0xC0;
    case 0x250:
        return 0xC1;
    case 0x1CE:
        return 0xC2;
    case 0x20E:
        return 0xC3;
    case 0x290:
        return 0xC4;
    case 0x1D4:
        return 0xC5;
    case 0x1D0:
        return 0xC6;
    case 0x24E:
        return 0xC7;
    case 0x194:
        return 0xC8;
    case 0x20C:
        return 0xC9;
    case 0x254:
        return 0xCA;
    case 0x214:
        return 0xCB;
    case 0x24C:
        return 0xCC;
    case 0x212:
        return 0xCD;
    case 0x1CC:
        return 0xCE;
    case 0x252:
        return 0xCF;
    case 0x192:
        return 0xD0;
    case 0x24A:
        return 0xD1;
    case 0x20A:
        return 0xD2;
    case 0x28E:
        return 0xD3;
    case 0x28C:
        return 0xD4;
    default:
        return 0;
    }
}
