/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
s32 func_002A8F20();
void func_001914A0();
s32 func_001DA770(s32 id) {
    s8 buf[256] __attribute__((aligned(16)));
    s32 st[12] __attribute__((aligned(16)));
    s32 r;
    r = func_002A8F20(id, st);
    if (r != 0) {
        s8 *p = (s8 *)(st[8] & 0x01FFFFFF);
        if ((u32)p < 0x100000 || (u32)p >= 0x2000000 || p[0] != 'f' || p[1] != 'o' || p[2] != 'r') {
            p = (s8 *)"?";
        }
        func_001914A0(buf, p, 255);
        buf[255] = 0;
    }
    return r;
}
