/* CFLAGS: -O2,p */
#include "version.h"
#include "mc_2001.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { u8 p0[2]; u8 t; u8 p3[2]; u8 fl; u16 n; u32 lo, hi; s32 p10[MC_ENTRY_PAD / 4]; } En; typedef struct { En e[15]; s8 p[MC_LIST - 15 * MC_ENTRY]; } Bk;
typedef struct { s8 p0[MC_AT(0x2B3A8)]; s16 cnt[170]; s16 top[5]; s8 u2B506, u2B507; s8 p1; s8 u2B509; s8 p2; s8 k; s8 p3[4]; f32 r; } M; typedef struct { s8 p[MC_START]; Bk b[2]; } M2;
extern M *D_011F3300; extern u8 D_01236266; void func_001C1890(s32, s32, s32, s32); void func_002346E0(V2001(s16, s32), s16);
static inline s32 ftoi(register f32 x) {
    register s32 r;
    asm { cvt.w.s x, x
 mfc1 r, x }
    return r;
}
void func_002376C0(void) {
    s32 i;
    s32 y;
    s32 n;
    s32 t;

    if (D_011F3300->u2B509 == 0x1B || (D_011F3300->u2B506 <= 1 && (D_011F3300->u2B507 == 6 || D_011F3300->u2B507 == 0xB))) {
        return;
    }
    if (D_01236266 == 0) {
        func_001C1890(0x80, 0x80, 0x80, 0x10);
    } else {
        func_001C1890(0x80, 0x80, 0x80, 0x1C);
    }
    y = 0xA6 - ftoi(3.0f * (180.0f * D_011F3300->r) / 2.0f);
    for (i = -2; i < 3; i++) {
        n = i + D_011F3300->top[D_011F3300->k];
        if (n >= 0 && n < D_011F3300->cnt[D_011F3300->k]) {
            if (!(((M2 *)(n * MC_ENTRY + (D_011F3300->k * MC_LIST - -(s32)D_011F3300)))->b[0].e[0].fl & 0x80) && ((M2 *)(n * MC_ENTRY + (D_011F3300->k * MC_LIST + (s32)D_011F3300)))->b[0].e[0].n) {
                t = ((M2 *)(n * MC_ENTRY + (D_011F3300->k * MC_LIST + (s32)D_011F3300)))->b[0].e[0].t;
#ifndef VERSION_2001
                if (t == 0xFF) {
                    t = 0x50;
                }
#endif
                func_002346E0(t, y + i * 270);
            }
        }
    }
}
