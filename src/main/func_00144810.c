/* enTransID: the original name, found by its place between known functions and by its code */
#include "types.h"

s32 enTransID(s32 arg0) {
    switch (arg0) {
    case 0x200:
        return 1;
    case 0x201:
        return 2;
    case 0x202:
        return 3;
    case 0x20C:
        return 0xD;
    case 0x20D:
        return 0xE;
    case 0x208:
        return 4;
    case 0x209:
        return 5;
    case 0x207:
    case 0x20B:
        return 6;
    case 0x203:
        return 7;
    case 0x204:
        return 8;
    case 0x205:
        return 9;
    case 0x20A:
        return 0xA;
    case 0x206:
        return 0xB;
    case 0x421:
        return 0xC;
    default:
        return 0;
    }
}
