/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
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
extern s32 D_011377EC;
extern s8 *D_003FF780;
s32 func_00146C30(s8 *);
s32 func_001451B0(s8 *);
void func_001459D0(s8 *);
void func_0014AB40(void);
void func_00146BD0(s8 *, s32);
void func_00143E10(s8 *);
void func_00143BA0(s8 *, s32);
void func_0014AB10(void);
void func_0014AB70(void);
extern s32 D_011377FC;

void func_00143130(s8 *dp) {
    if (M2C_FIELD(M2C_FIELD(dp, s8 **, 0x20), s32 *, 0x100) == 0xD) {
        if (dp[3] == 1) {
            if (func_00146C30(dp) <= 0) {
                D_011377EC |= 0x10000000;
#if (defined(VERSION_PAL) && !defined(VERSION_2001)) || defined(VERSION_KR)
                D_011377FC |= 0x20000;
#endif
            }
            return;
        } else {
            if (func_001451B0(dp)) {
#ifndef VERSION_2001
                M2C_FIELD(D_003FF780, f32 *, 0x164) = M2C_FIELD(D_003FF780, f32 *, 0x168);
#endif
                func_001459D0(dp);
                func_0014AB40();
                func_00146BD0(dp, 0x78);
                M2C_FIELD(dp, s32 *, 0x10) |= 8;
                dp[3]++;
            }
            func_00143E10(dp);
        }
    } else {
        if (dp[3] == 0) {
            func_00143BA0(dp, 8);
            func_00146BD0(dp, 0x3C);
            func_0014AB10();
            M2C_FIELD(dp, s32 *, 0x10) |= 8;
            dp[3]++;
        }
        if (func_00146C30(dp) <= 0) {
            func_0014AB70();
            D_011377EC |= 0x4000000;
        }
    }
}
