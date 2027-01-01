/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
typedef struct { f32 v[5]; } F5;
extern F5 D_002D4460 __attribute__((aligned(16)));
s32 func_00144AD0();
s32 func_001BAAB0(s32);
s32 func_00145DF0();
f32 func_00169FA0(s8 *dp) {
    F5 t __attribute__((aligned(16))) = D_002D4460;
    s32 i = func_00144AD0(&t);

    if ((func_001BAAB0(0) != 0 && dp[4] != V2001(0x40, 0x20)) || M2C_FIELD(M2C_FIELD(dp, s8 **, 0x20), s32 *, 0x100) == 6) {
        return 1.0f;
    }
    if (i < 3 && func_00145DF0()) {
        return 0.2f * t.v[i];
    }
    return t.v[i];
}
