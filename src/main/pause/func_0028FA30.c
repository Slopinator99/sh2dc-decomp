/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
extern struct { s32 a[4]; s32 b[4]; u64 c[2]; u64 d[2]; s32 e[4]; u64 f[2]; u64 g[2]; s32 h[4]; } pause_disable;
void d1cSend(void *); void d1sSync(s32, s32);
void __DrawRect(s32 x0, s32 y0, s32 x1, s32 y1) {
    pause_disable.a[0] = 0x1000000A;
    pause_disable.a[1] = 0;
    pause_disable.a[2] = 0;
    pause_disable.a[3] = 0x5000000A;
    pause_disable.b[3] = 0;
    pause_disable.b[2] = 0xE;
    pause_disable.b[1] = 0x10000000;
    pause_disable.b[0] = 0x8001;
    pause_disable.c[1] = 0x47;
    pause_disable.c[0] = 0x3001C;
    pause_disable.d[0] = 0x3003400000008001LL;
    pause_disable.d[1] = 0x551;
    pause_disable.e[0] = 0;
    pause_disable.e[1] = 0;
    pause_disable.e[2] = 0;
    pause_disable.e[3] = 2;
    pause_disable.f[0] = (s64)((x0 + 0x700) << 4) | ((s64)((y0 + 0x700) << 4) << 32);
    pause_disable.f[1] = 0x10;
    pause_disable.g[0] = (s64)((x1 + 0x900) << 4) | ((s64)((y1 + 0x700) << 4) << 32);
    pause_disable.g[1] = 0x10;
    pause_disable.h[0] = 0x70000000;
    pause_disable.h[1] = 0;
    pause_disable.h[2] = 0;
    pause_disable.h[3] = 0;
    d1cSend(&pause_disable);
    d1sSync(0, -1);
}
