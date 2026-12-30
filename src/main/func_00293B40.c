/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { u16 v[30][2][2]; } __attribute__((aligned(16))) Tbl;
typedef struct { s8 p0[0x34]; f32 x34; s8 p38[0xE8]; f32 x120[4]; u16 x130; } Obj;
extern const Tbl D_003AE2C0;
extern u8 D_003FFCB7;
extern u8 D_003FFCBB;
f32 shAtan2(f32, f32);
#define WRAP(x) ((x) > 3.1415927f ? (x) - 6.2831855f : ((x) < -3.1415927f ? 6.2831855f + (x) : (x)))

s32 func_00293B40(Obj *p) {
    Tbl tbl = D_003AE2C0;
    VuVec v;
    s32 n;
    s32 k;
    f32 a;

    n = p->x130 - 42;
    k = D_003FFCB7;
    vuNormalize(v, p->x120);
    a = shAtan2(v[2], v[0]) - p->x34;
    a = WRAP(a);
    if (a >= -1.5707964f && a < 1.5707964f) {
        D_003FFCBB = 1;
    } else {
        D_003FFCBB = 0;
    }
    return tbl.v[n][k][D_003FFCBB];
}
