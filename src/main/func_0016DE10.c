/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { void (*f[3])(s8 *); } Tbl;
extern Tbl D_002D4660;
void func_00144D60(s8 *, s32);
s32 func_001457B0(s8 *);
void func_00145960(s8 *);
s32 func_00145850(s8 *);
void func_00145990(s8 *);
void func_0016E0B0(s8 *);
void func_00147290(s8 *);
void func_0016DE10(s8 *dp) {
    Tbl t = D_002D4660;

    if (dp[2] < 8 && func_001457B0(dp)) {
        func_00145960(dp);
    }
    if (dp[1] == 2) {
        if (func_00145850(dp)) {
            func_00145990(dp);
        }
        return;
    } else {
        func_00144D60(dp, 0);
        t.f[dp[2]](dp);
        func_0016E0B0(dp);
        func_00147290(dp);
    }
}
