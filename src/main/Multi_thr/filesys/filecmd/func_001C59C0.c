/* shHdOpenC (src/Multi_thr/filesys/filecmd.c, beta debug symbols, exact) */
#include "types.h"

s32 strcmp__();
s32 shHdOpen();
s32 shHdClose();
s32 func_0029B580();
extern s8 hdopen_lastpath;
extern s32 D_00366390;
extern s32 D_0116A578;

s32 shHdOpenC(s32 arg0, s32 arg1) {
    if ((strcmp__(arg0, &hdopen_lastpath) != 0) || (D_0116A578 != arg1)) {
        if (hdopen_lastpath != 0) {
            shHdClose(D_00366390);
        }
        D_00366390 = shHdOpen(arg0, arg1);
        D_0116A578 = arg1;
        func_0029B580(&hdopen_lastpath, arg0);
    }
    return D_00366390;
}
