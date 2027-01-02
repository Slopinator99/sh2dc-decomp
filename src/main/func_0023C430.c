/* CFLAGS: -O2,p */
/* playerSetRoomLimit: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

s32 RoomNameJms();
extern s8 D_003FFAAA;
extern s8 D_003FFAAB;
extern s32 D_011F5318;
extern s32 D_011F5320;

void playerSetRoomLimit(void) {
    s32 temp_v0;
    s8 var_v1;

    temp_v0 = RoomNameJms();
    switch (temp_v0) {
#ifndef VERSION_2001
    case 0xD5:
        D_011F5318 = 2;
#endif
        D_011F5320 = 0x46A21C00;
        D_003FFAAB = 0;
        break;
    case 0x1:
        D_011F5318 = 0;
        D_011F5320 = 0xC69C4000;
        D_003FFAAB = 0;
        break;
    case 0x24:
        D_011F5318 = 2;
        D_011F5320 = 0xC7C34D80;
        D_003FFAAB = 0;
        break;
    case 0x25:
    case 0x26:
        D_011F5318 = 1;
        D_011F5320 = 0;
        D_003FFAAB = 0;
        break;
    case 0x62:
        D_011F5318 = 1;
        D_011F5320 = 0;
        D_003FFAAB = 1;
        break;
    case 0x63:
    case 0x80:
    case 0x85:
    case 0x7A:
    case 0x7C:
    case 0x7E:
    case 0x82:
        D_011F5318 = 1;
        D_011F5320 = 0xC2C80000;
        D_003FFAAB = 1;
        break;
    case 0xB6:
    case 0xB7:
    case 0xAB:
    case 0xB9:
        D_011F5318 = -1;
        D_011F5320 = 0xC2C80000;
        D_003FFAAB = 1;
        break;
    default:
        D_011F5318 = -1;
        D_003FFAAB = 0;
        break;
    }
    if (D_011F5318 == -1) {
        var_v1 = 0;
    } else {
        var_v1 = 1;
    }
    D_003FFAAA = var_v1;
}
