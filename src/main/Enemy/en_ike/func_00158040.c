/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)
s32 shGetDF(s8 *);
s8 enCalcTimer(s32);
s32 shRandI(void);
void enSoundCall(s32, f32, void *);
void enIKESoundSigns(s8 *dp) {
    s32 r;
    s32 t;
    f32 v;

    t = dp[0xDE] - (s8)shGetDF(dp);
    dp[0xDE] = t;
    if ((s8)t <= 0) {
        dp[0xDE] = enCalcTimer(0x3C);
        do {
            r = (shRandI() >> 20) % 6;
        } while (r == dp[0xDD]);
        dp[0xDD] = r;

        enSoundCall(r + 0x4850, 1.0f, M2C_FIELD(dp, s8 **, 0x20) + 0x20);
    }
}
