/* _loadBgMem_SyncLoadUnits (src/LoadBg/loadbg_mem.c, beta debug symbols, fill) */
#include "types.h"
#include "sh2_types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
s32 _loadBgMem_SyncUnitL();

s32 _loadBgMem_SyncLoadUnits(_loadBgMem_LoadCtrl *arg0) {
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;

    if (arg0 == NULL) {
        return 0;
    }
    var_s1 = arg0->Units;
    var_s0 = M2C_FIELD(arg0, s32 *, 0xC);
    var_s2 = 0;
    while (var_s1 > 0) {
        temp_v0 = _loadBgMem_SyncUnitL(var_s0);
        switch (temp_v0) {
        case 0:
            var_s2 += 1;
            break;
        case 1:
        case 2:
        case -1:
        case -2:
            break;
        }
        var_s1 -= 1;
        var_s0 += 0x10;
    }
    return var_s2;
}
