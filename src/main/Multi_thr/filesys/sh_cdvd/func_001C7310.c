/* ___shCdMmode (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, gap) */
#include "types.h"

s32 WaitCmd();
s32 SignalCmd();
s32 sceCdDiskReady();
s32 sceCdMmode();
s32 sceCdGetDiskType();

s32 ___shCdMmode(s32 arg0) {
    s32 var_s0;
    var_s0 = arg0;
    WaitCmd();
    sceCdDiskReady(0);
    while (var_s0 == 0) {
        switch (sceCdGetDiskType()) {
        case 0x14:
        case 0xFE:
            var_s0 = 2;
            break;
        case 0x12:
        case 0x13:
        case 0x10:
        case 0x11:
        case 0xFD:
            var_s0 = 1;
            break;
        case 1:
        case 0:
        case 0xFF:
            break;
        }
        sceCdDiskReady(0);
    }
    if (sceCdMmode(var_s0) == 0) {
        var_s0 = 0;
    }
    SignalCmd();
    return var_s0;
}
