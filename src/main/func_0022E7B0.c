/* CFLAGS: -O1,p */
/* mcGetClock: a name of ours, the original name is not known */
#include "types.h"

s32 shCdReadClock();

typedef struct {
    u8 a;
    u8 p[3];
    u8 b;
    u8 q[3];
} S7B0;

u64 mcGetClock(void) {
    S7B0 s;

    shCdReadClock(&s);
    if (s.a != 0) {
        return 0;
    }
    s.b = 0;
    return *(u64 *)&s;
}
