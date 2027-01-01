/* CFLAGS: -O1,p */
/* _loadBgMem_ClearUnitL (src/LoadBg/loadbg_mem.c, beta debug symbols, exact) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 _loadBgMem_SyncUnitL();

s32 _loadBgMem_ClearUnitL(s8 *arg0) {
    s32 temp_v0;

    temp_v0 = _loadBgMem_SyncUnitL();
    switch (temp_v0) {
    default:
    case -2:
        return -1;
    case 1:
    case 2:
        M2C_FIELD(arg0, s32 *, 0) = 0;
        M2C_FIELD(arg0, s16 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 8) = -1;
    case -1:
        return 1;
    case 0:
        return 0;
    }
}
