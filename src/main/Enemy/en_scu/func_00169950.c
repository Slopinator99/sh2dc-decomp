/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0x100]; f32 f138; s8 p13C[0x28]; f32 f164, f168, f16C; } Sc;
typedef struct En { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang, u28; s8 p2C[0x34]; f32 f60; s8 p64[0x6C]; s8 uD0; s8 pD1[0xF]; struct En *comm; } En;
extern s8 D_002D3E50[]; void func_0014A1F0(En *, s8 *, s32); void func_0014A590(En *); void func_0014A6B0(En *); s32 func_001BAAB0(s32); void func_001755A0(f32 *, f32, f32); f32 *func_00145A10(En *); void func_0014AAF0(f32 *, f32 *); s32 func_00144B00(En *); void func_0014AB90(s32, f32, f32 *); void func_0014ABC0(s32, f32, f32 *); void func_001219A0(Sc *, s32);
static inline void cpv(register f32 *d, register f32 *s) {
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
}
void func_00169950(En *dp) {
    f32 pos[4];
    f32 vec[4];
    s32 of;
    of = dp->time;
    func_0014A1F0(dp, D_002D3E50, 0x138A);
    if (dp->time == -1 || (dp->flags & 1)) {
        return;
    }
    if ((dp->u9 >= 14 && dp->u9 <= 21) || dp->u9 == 0x1D) {
        func_0014A590(dp);
    } else if (dp->u9 >= 11 && dp->u9 < 13) {
        func_0014A6B0(dp);
    } else if (dp->u9 == 3) {
        if (dp->u18 < 2 && dp->time > 24000) {
            cpv(pos, dp->scp->pos);
            pos[1] -= 700.0f;
            func_001755A0(vec, dp->scp->ry, func_001BAAB0(0) ? 2500.0f : 1250.0f);
            vec[1] += 0.5f * (func_00145A10(dp)[1] - dp->scp->pos[1]);
            func_0014AAF0(pos, vec);
            if (dp->time > 48000) {
                dp->u18 = 2;
            }
        }
    } else if (dp->u9 == 1) {
        func_0014A6B0(dp);
        if ((dp->uC > 0 && ((of < 0x12C0 && dp->time >= 0x12C0) || (of < 0xA8C0 && dp->time >= 0xA8C0))) || (dp->uC < 0 && ((of > 0x960 && dp->time <= 0x960) || (of > 0x9600 && dp->time <= 0x9600)))) {
            if (func_00144B00(dp)) {
                func_0014AB90(0x4978, 1.0f, (f32 *)((s32)dp->scp + 0x20));
            } else if (dp->flags & 0x1000) {
                func_0014ABC0(0x2EF3, 1.0f, (f32 *)((s32)dp->scp + 0x20));
            } else {
                func_0014AB90(0x2EF3, 1.0f, (f32 *)((s32)dp->scp + 0x20));
            }
            func_001219A0(dp->scp, dp->time < 0x9600 ? 0 : 1);
        }
    }
}
