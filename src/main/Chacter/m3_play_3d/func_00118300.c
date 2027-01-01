/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
typedef struct { f32 v[24]; } __attribute__((aligned(16))) F24;
typedef struct { s16 v[24]; } __attribute__((aligned(16))) S24;
extern F24 D_002D22B0;
extern S24 D_002D2310;
s16 func_00120B10(s8 *, s32);
void func_001207B0(s8 *, s32, s16);
void func_00118300(s8 *dp) {
    F24 sp = D_002D22B0;
    S24 fr = D_002D2310;
    s16 i;
    s32 j;

    i = func_00120B10(dp, 2);
    M2C_FIELD(dp, f32 *, 0xAC) = sp.v[i];
    (i >= 0 && i < 24);
    func_001207B0(dp, 2, fr.v[i]);
    func_001207B0(dp, 1, fr.v[i]);
}
