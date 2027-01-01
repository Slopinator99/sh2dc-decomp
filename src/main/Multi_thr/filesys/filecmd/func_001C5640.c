/* fsSubCmdCdGetMedia (src/Multi_thr/filesys/filecmd.c, beta debug symbols, exact) */
#include "types.h"

s32 shCdGetDiskType();

s32 fsSubCmdCdGetMedia(void) {
    s32 temp_v0;

    temp_v0 = shCdGetDiskType();
    switch (temp_v0) {
    case 0x14:
        return 1;
    case 0x12:
        return 2;
    case 0x13:
        return 4;
    case 0x10:
        return 8;
    case 0x11:
        return 0x10;
    case 0xFD:
        return 0x20;
    case 0xFE:
        return 0x40;
    case 0x0:
        return 0x200;
    case 0x1:
        return 0x100;
    case 0xFF:
        return 0x400;
    case 0x5:
    default:
        return 0x80;
    }
}
