/* fsSubCmdCdRead (src/Multi_thr/filesys/filecmd.c, beta debug symbols, gap) */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
#define ARG3 , s32 arg3

s32 func_001C6020();
s32 func_001C7B40();
s32 func_001C7D30();
extern s32 D_00366280[2];

s32 func_001C57B0(s32 arg0, s32 arg1, s32 arg2 V2001S(ARG3, ARG3, )) {
    s32 r;
    s32 ok;

    for (;;) {
        if (arg2 != 0) {
            r = func_001C7B40(arg0, arg1, arg2, V2001S(&D_00366280[arg3 != 0], &D_00366280[arg3 != 0], &D_00366280[0]));
        } else {
            r = func_001C7D30(arg0);
        }
        switch (r) {
        case 0:
            ok = 1;
            break;
        case 0x30:
            ok = 0;
            break;
        case 0x31:
            ok = 0;
            break;
        case 1:
            ok = 0;
            break;
        case 0x32:
        case 0x13:
        case -1:
        case 0x14:
        default:
            ok = 0;
            break;
        }
        if (ok != 0) {
            return 1;
        }
        func_001C6020(0);
    }
}
