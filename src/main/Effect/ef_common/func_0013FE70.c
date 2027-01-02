/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
extern f32 D_002D6E10, D_002D6E14, D_002D6E18, D_002D6E1C;
void sceVif1PkAddGsData(void *, u64);
static inline s32 clamp(s32 v) {
    s32 lo = 0;
    s32 hi = 0xFF;
    asm {
        slt t6, v, lo
        slt t7, hi, v
        movn v, lo, t6
        movn v, hi, t7
    }
    return v;
}
void SetVertexPkData(void *pck, EFCTVertexData *v, u32 n) {
    s32 i;
    f32 s;
    f32 t;
    f32 a;
    f32 q;
    f32 b;
    for (i = 0; i < n; i++) {
        if (v[i].is_valid == 1) {
            s = v[i].stq[0] * v[i].stq[2];
            t = v[i].stq[1] * v[i].stq[2];
            sceVif1PkAddGsData(pck, (u64)*(u32 *)&s | ((u64)*(u32 *)&t << 32));
            sceVif1PkAddGsData(pck, (u64)v[i].rgba[0] | ((u64)v[i].rgba[1] << 8) | ((u64)v[i].rgba[2] << 16) | ((u64)v[i].rgba[3] << 24) | ((u64)*(u32 *)&v[i].stq[2] << 32));
            a = D_002D6E10 * D_002D6E14 * (D_002D6E1C - D_002D6E18) / (D_002D6E10 - D_002D6E14);
            b = (D_002D6E10 * D_002D6E18 - D_002D6E14 * D_002D6E1C) / (D_002D6E10 - D_002D6E14);
            q = v[i].stq[2];
            sceVif1PkAddGsData(pck, (u64)v[i].ScreenPos[0] | ((u64)v[i].ScreenPos[1] << 16) | ((u64)v[i].ScreenPos[2] << 32) | ((s64)clamp(b + q * a) << 56));
        }
    }
}
