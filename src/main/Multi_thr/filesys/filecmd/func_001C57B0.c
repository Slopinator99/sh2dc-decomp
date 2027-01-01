/* fsSubCmdCdRead (src/Multi_thr/filesys/filecmd.c, beta debug symbols, gap) */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
#define ARG3 , s32 arg3

s32 fsCmdCdCheckDisk();
s32 shCdReadW();
s32 shCdSeekW();
extern s32 D_00366280[2];

s32 fsSubCmdCdRead(s32 arg0, s32 arg1, s32 arg2 V2001S(ARG3, ARG3, )) {
    s32 r;
    s32 ok;

    for (;;) {
        if (arg2 != 0) {
            r = shCdReadW(arg0, arg1, arg2, V2001S(&D_00366280[arg3 != 0], &D_00366280[arg3 != 0], &D_00366280[0]));
        } else {
            r = shCdSeekW(arg0);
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
        fsCmdCdCheckDisk(0);
    }
}
