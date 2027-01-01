/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef union { u128 q; s32 w[4]; } Info;
void func_00298670(void *, s32, s32);
u32 MemoryPool_AllRelease(Info *pool, void *assoc, u32 max) {
    Info *p;
    Info null;
    u32 i;
    func_00298670(&null, 0, 16);
    for (i = 0; i < max; i++) {
        p = &pool[i];
        *p = null;
    }
    return 1;
}
