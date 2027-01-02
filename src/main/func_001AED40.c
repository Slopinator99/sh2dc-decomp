/* shadowGetModelSizeB: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

s32 shadowGetModelSizeB(s32 arg0) {
    s32 temp_v0;

    temp_v0 = arg0 & 0xFFFF;
    switch (temp_v0) {
    case 0x100:
    case 0x101:
    case 0x102:
    case 0x103:
        return 0x110;
    case 0x105:
    case 0x106:
        return 0x120;
    case 0x104:
        return 0x1F4;
    case 0x107:
        return 0x1F4;
    case 0x108:
        return 0x1F4;
    case 0x200:
        return 0x110;
    case 0x201:
        return 0xE0;
    case 0x204:
        return 0x100;
    case 0x203:
        return 0x1F4;
    case 0x207:
        return 0x120;
    case 0x208:
        return 0x110;
    case 0x209:
        return 0x120;
    case 0x20A:
        return 0x1F4;
    case 0x20B:
        return 0x120;
    case 0x801:
        return 0x20;
    case 0x802:
        return 0x20;
    case 0x803:
        return 0x20;
    case 0x804:
        return 0x20;
    case 0x805:
        return 0x20;
    case 0x806:
        return 0x20;
    case 0x807:
        return 0x20;
    case 0x808:
        return 0x20;
#ifndef VERSION_2001
    case 0x809:
        return 0x20;
    case 0x80A:
        return 0x20;
#endif
    default:
        return 0x1F4;
    }
}
