/* CFLAGS: -O1,p */
#include "types.h"

void func_0027E760(u64 arg0) {
    u64 t = arg0 << 36;
    t >>= 36;
    *(volatile s32 *)0x10009030 = t;
    *(volatile s32 *)0x10009020 = 0;
    *(volatile s32 *)0x10009000 = 0x145;
}
