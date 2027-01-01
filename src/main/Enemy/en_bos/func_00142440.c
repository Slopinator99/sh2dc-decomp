/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
typedef struct { void (*f[6])(s8 *); } Tbl;
extern Tbl D_002D2D30;
void func_00144D60(s8 *, s32);
f32 func_00145AA0(s8 *);
void func_00143BF0(s8 *);
void func_00143870(s8 *);
void func_00143D30(s8 *);
void func_00172750(void *);
void func_00147290(s8 *);
void func_00172770(void);
void func_00142440(s8 *dp) {
    Tbl t = D_002D2D30;

    func_00144D60(dp, 1);
    M2C_FIELD(dp, f32 *, 0x9C) = func_00145AA0(dp);
    t.f[dp[2]](dp);
    func_00143BF0(dp);
    if (dp[2] < 5) {
        func_00143870(dp);
        func_00143D30(dp);
        func_00172750(M2C_FIELD(dp, s8 **, 0x20) + 0x20);
    } else {
        func_00147290(dp);
        func_00172770();
    }
}
