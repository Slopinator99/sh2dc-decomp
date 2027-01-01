/* RoomNameApart (src/Event/stg_name.c, beta debug symbols, exact) */
#include "types.h"

s32 RoomNameApart(s32 arg0) {
    s32 temp_v1;

    switch (arg0) {
    case 0x1AD:
    case 0x1AC:
    case 0x1AB:
    case 0x1AA:
        return 0x12;
    case 0x18D:
    case 0x18C:
    case 0x16D:
    case 0x16C:
        return 0x11;
    default:
        temp_v1 = (arg0 - (!(arg0 & 0x20) ? 0 : 0x20)) - (!(arg0 & 1) ? 0 : 1);
        switch (temp_v1) {
        case 0x18E:
            return 0xF;
        case 0x14E:
            return 0x10;
        case 0x1CA:
            return 0x13;
        case 0x1CC:
            return 0x14;
        case 0x150:
            return 0x15;
        case 0x1D2:
            return 0x16;
        case 0x1D0:
            return 0x17;
        case 0x190:
            return 0x18;
        case 0x192:
            return 0x19;
        case 0x1CE:
            return 0x1A;
        case 0x210:
            return 0x1B;
        case 0x212:
            return 0x1C;
        case 0x1D4:
            return 0x1D;
        case 0x214:
            return 0x1E;
        case 0x250:
            return 0x1F;
        case 0x2CE:
            return 0x20;
        case 0x24E:
            return 0x22;
        case 0x24C:
            return 0x23;
        case 0x24A:
            return 0x24;
        case 0x28C:
            return 0x25;
        case 0x28E:
            return 0x26;
        case 0x20E:
            return 0x27;
        case 0x20A:
            return 0x28;
        case 0x28A:
            return 0x21;
        default:
            return 0;
        }
        break;
    }
}
