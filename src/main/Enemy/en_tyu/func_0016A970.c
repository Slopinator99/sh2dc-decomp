/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
typedef struct { void (*f[10])(s8 *); } Tbl;
extern Tbl D_002D45B0;
void func_00144D60(s8 *, s32);
void func_0016D410(s8 *);
void func_00147290(s8 *);
s32 func_001457B0(s8 *);
void func_00145960(s8 *);
void func_0016A970(s8 *dp) {
    Tbl t = D_002D45B0;

    func_00144D60(dp, 0);
    t.f[M2C_FIELD(dp, s8 *, 2)](dp);
    func_0016D410(dp);
    func_00147290(dp);
    if (dp[2] < 8 && func_001457B0(dp)) {
        func_00145960(dp);
    }
}
