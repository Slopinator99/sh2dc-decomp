/* _loadBgMem_ClearUnitC (src/LoadBg/loadbg_mem.c, beta debug symbols, exact) */
#include "sh2_types.h"
int _loadBgMem_ClearUnitC(int *a0) {
    if (a0 == 0) {
        return -1;
    }
    if (a0[0] != 0) {
        a0[0] = 0;
        ((_loadBgMem_UnitC *)a0)->unitID = 0;
        return 1;
    }
    return 0;
}
