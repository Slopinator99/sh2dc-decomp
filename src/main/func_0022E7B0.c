/* CFLAGS: -O1,p */
#include "types.h"

s32 func_001C7E30();

typedef struct {
    u8 a;
    u8 p[3];
    u8 b;
    u8 q[3];
} S7B0;

u64 func_0022E7B0(void) {
    S7B0 s;

    func_001C7E30(&s);
    if (s.a != 0) {
        return 0;
    }
    s.b = 0;
    return *(u64 *)&s;
}
