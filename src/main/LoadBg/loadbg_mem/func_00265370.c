/* _loadBgMem_CmpUnitLR (src/LoadBg/loadbg_mem.c, beta debug symbols, exact) */
#include "types.h"
#include "sh2_types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
s32 _loadBgMem_CmpUnitLR(_loadBgMem_UnitL *arg0, _loadBgMem_UnitR *arg1) {
    s32 temp_v0;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v0_2;

    if (arg0 == NULL) {
        return -4;
    }
    if (arg1 == NULL) {
        return -5;
    }
    temp_v1 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_v1 == 0) {
        return (M2C_FIELD(arg1, s32 *, 0) == 0) ? 4 : 3;
    }
    temp_v0 = M2C_FIELD(arg1, s32 *, 0);
    if (temp_v0 == 0) {
        if (arg0->fid < 0) {
            var_v0_2 = 2;
        } else {
            var_v0_2 = -3;
        }
        return var_v0_2;
    }
    if ((temp_v1 == temp_v0) && (arg0->unitID == arg1->unitID)) {
        if (arg0->fid < 0) {
            var_v0 = 1;
        } else {
            var_v0 = -2;
        }
        return var_v0;
    }
    if (arg0->fid < 0) {
        return 0;
    }
    return -1;
}
