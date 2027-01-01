/* ___shCdMmode (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, gap) */
#include "types.h"

s32 func_001C7260();
s32 func_001C72D0();
s32 func_002A6060();
s32 func_002A6258();
s32 func_002A65D0();

s32 func_001C7310(s32 arg0) {
    s32 var_s0;
    var_s0 = arg0;
    func_001C7260();
    func_002A6060(0);
    while (var_s0 == 0) {
        switch (func_002A65D0()) {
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
        func_002A6060(0);
    }
    if (func_002A6258(var_s0) == 0) {
        var_s0 = 0;
    }
    func_001C72D0();
    return var_s0;
}
