/* EfctMalloc (src/Effect/ef_malloc.c, beta debug symbols, exact) */
#include "types.h"

s32 utilHeapMalloc();
s32 func_001EA410();
s32 func_00298670();
extern s32 EfctCtrl;

s32 EfctMalloc(s32 arg0) {
    s32 temp_v0;

    if (EfctCtrl == 0) {
        return 0;
    }
    temp_v0 = utilHeapMalloc(EfctCtrl, arg0);
    if (temp_v0 == 0) {
        func_001EA410("ef_malloc.c:36> can't allocated.\n");
    } else {
        func_00298670(temp_v0, 0, arg0);
    }
    return temp_v0;
}
