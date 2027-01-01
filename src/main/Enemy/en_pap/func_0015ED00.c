/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
typedef struct { void (*f[10])(s8 *); } Tbl;
extern Tbl D_002D3B80;
void func_00144D60(s8 *, s32);
void func_00161690(s8 *);
void func_00147290(s8 *);
s32 func_001457B0(s8 *);
void func_00145960(s8 *);
void func_0015ED00(s8 *dp) {
    Tbl t = D_002D3B80;

    func_00144D60(dp, 1);
    t.f[M2C_FIELD(dp, s8 *, 2)](dp);
    func_00161690(dp);
    func_00147290(dp);
    if (dp[4] != 1 && dp[2] != 9 && func_001457B0(dp)) {
        func_00145960(dp);
    }
}
