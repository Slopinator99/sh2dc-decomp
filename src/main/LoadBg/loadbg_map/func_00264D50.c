/* _loadBgMAP_Replace (src/LoadBg/loadbg_map.c, beta debug symbols, exact) */
#include "types.h"

s32 _loadBgMAP_Delete();
s32 _loadBgMAP_Regist();
extern s32 D_0039F560[];
extern void *D_0039F57C[];
extern void *D_0039F598[];

s32 _loadBgMAP_Replace(s32 arg0, s32 arg1, void *arg2, void *arg3) {
    s32 var_s0;

    var_s0 = 0;
    if (((arg1 != D_0039F560[arg0]) || (D_0039F57C[arg0] != arg2) || (D_0039F598[arg0] != arg3)) && (_loadBgMAP_Delete(arg0) != 0)) {
        var_s0 += 1;
    }
    if ((arg1 != 0) && (_loadBgMAP_Regist(arg0, arg1, arg2, arg3) != 0)) {
        var_s0 += 2;
    }
    return var_s0;
}
