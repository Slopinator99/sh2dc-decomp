/* _loadBgMem_SearchUnitC (src/LoadBg/loadbg_mem.c, beta debug symbols, exact) */
#include "types.h"
#include "sh2_types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
s32 _loadBgMem_CheckUnitC();

s8 *_loadBgMem_SearchUnitC(_loadBgMem_CacheCtrl *arg0, fsFileIndex *arg1, s32 arg2) {
    s8 *var_s0;

    if (arg0 == NULL) {
        return NULL;
    }
    if (arg1 == 0) {
        return NULL;
    }
    var_s0 = (s8 *)arg0->headC;
    while (var_s0 != NULL) {
        if (_loadBgMem_CheckUnitC(var_s0, arg1, arg2) == 1) {
            break;
        }
        var_s0 = M2C_FIELD(var_s0, s8 **, 0xC);
    }
    return var_s0;
}
