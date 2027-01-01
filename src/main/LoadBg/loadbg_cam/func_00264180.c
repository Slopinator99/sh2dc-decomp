/* _loadBgCAM_Replace (src/LoadBg/loadbg_cam.c, beta debug symbols, exact) */
#include "types.h"

s32 func_00264030();
s32 func_002640B0();
extern s32 D_0039F2E0[];
extern void *D_0039F324[];
extern void *D_0039F368[];

s32 func_00264180(s32 arg0, s32 arg1, void *arg2, void *arg3) {
    s32 var_s0;

    var_s0 = 0;
    if (((arg1 != D_0039F2E0[arg0]) || (D_0039F324[arg0] != arg2) || (D_0039F368[arg0] != arg3)) && (func_00264030(arg0) != 0)) {
        var_s0 += 1;
    }
    if ((arg1 != 0) && (arg2 != 0) && ((s32)arg3 > 0) && (func_002640B0(arg0, arg1, arg2, arg3) != 0)) {
        var_s0 += 2;
    }
    return var_s0;
}
