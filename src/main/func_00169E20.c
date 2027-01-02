/* CFLAGS: -O2,p --orig-mfc1 */
/* enSCUGetCrawlSpeed: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

#define M2C_BITWISE(t, e) ((t)(e))
#pragma fast_fptosi on
s32 enGetMode();

typedef struct { f32 v[5]; } F5;
extern F5 D_002D4420 __attribute__((aligned(16)));

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0xC];
    /* 0x0C */ s16 x0C;
    s8 p0E[0x12];
    /* 0x20 */ s8 *x20;
} Unk169E20;
typedef struct {
    s8 p00[0x16C];
    /* 0x16C */ f32 x16C;
} Unk169E20_2;
f32 enSCUGetCrawlSpeed(s8 *arg0) {
    F5 t __attribute__((aligned(16))) = D_002D4420;
    f32 s;

    s = t.v[enGetMode(&t)];
    s *= 0.75f + ((Unk169E20_2 *)(((Unk169E20 *)arg0)->x20))->x16C / 400.0f;
#ifndef VERSION_2001
    if (arg0[4] & 0x20) {
        s *= 0.4f;
    }
#endif
    ((Unk169E20 *)arg0)->x0C = M2C_BITWISE(s16, (4096.0f * s));
    return 1500.0f * s;
}
