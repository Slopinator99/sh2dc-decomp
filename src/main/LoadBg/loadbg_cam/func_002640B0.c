/* CFLAGS: -O1,p */
/* _loadBgCAM_Regist (src/LoadBg/loadbg_cam.c, beta debug symbols, fill) */
#include "types.h"

s32 vcConvertCamFile();
s32 loadBgCAM_vcReset();
extern s32 D_0039F2E0[];
extern s32 D_0039F324[];
extern s32 D_0039F368[];

s32 _loadBgCAM_Regist(s32 arg0, s32 arg1, void *arg2, void *arg3) {

    s32 off;
    s32 *p;

    (0 <= arg0) && (arg0 < 0x11);
    off = arg0 * 4;
    p = (s32 *)((s8 *)D_0039F2E0 + off);
    if ((arg1 == *p) && (*(void **)((s8 *)D_0039F324 + off) == arg2) && (*(void **)((s8 *)D_0039F368 + off) == arg3)) {
        return 0;
    }
    *p = arg1;
    *(void **)((s8 *)D_0039F324 + off) = arg2;
    *(void **)((s8 *)D_0039F368 + off) = arg3;
    if (arg2 != 0) {
        vcConvertCamFile(arg2);
        loadBgCAM_vcReset();
    }
    return 1;
}
