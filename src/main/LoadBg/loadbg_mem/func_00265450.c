/* _loadBgMem_CheckUnitC (src/LoadBg/loadbg_mem.c, beta debug symbols, exact) */
#include "sh2_types.h"
int _loadBgMem_CheckUnitC(int *a0, int a1, unsigned short a2) {
    if (a0 == 0) {
        return -3;
    }
    if (a0[0] != a1) {
        return 0;
    }
    return !(((_loadBgMem_UnitC *)a0)->unitID != a2);
}
