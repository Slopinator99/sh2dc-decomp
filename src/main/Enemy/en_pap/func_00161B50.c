/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { s16 v[5]; } S5;
extern S5 D_002D3C18;
extern S5 D_002D3C28;
s32 func_00144AD0();
void func_00146BD0(s8 *, s32);
void func_00161B50(s8 *dp) {
    S5 a = D_002D3C18;
    S5 b = D_002D3C28;

    if (dp[4] == 0) {
        func_00146BD0(dp, a.v[func_00144AD0()]);
    } else {
        func_00146BD0(dp, b.v[func_00144AD0()]);
    }
}
