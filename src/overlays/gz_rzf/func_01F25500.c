/* CFLAGS: -O1,p */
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

#define PL (*(volatile s32 *)0x3FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
typedef struct { __int128 v; } Q16;
void func_11FF20();
s32 func_1B5980(s32, s32, s32, s32, Q16 *, s32);
void func_1F0D00(s32, f32);
s32 func_1F0F30();
void func_198A60(s32, s32, f32);
extern Q16 D_01F27500;

s32 func_01F25500(void) {
    Q16 q;
    Q16 *src;
    Q16 *pq;
    s32 temp_v1;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        *(volatile u32 *)0x011377F4 |= 0x40;
        func_11FF20(PL, 1);
        ST(0xA);
    case 0xA:
        src = &D_01F27500;
        pq = &q;
        *pq = *src;
        if (func_1B5980(V2001(0x30, 0x2D), 3, 0x4A51, 0, pq, 0) != 0) {
            func_1F0D00(1, 0.0f);
            ST(4);
        }
        break;
    case 4:
        if (func_1F0F30() != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_1F0D00(4, 0.0f);
        func_198A60(0x4980, 0, 1.0f);
        func_11FF20(PL, 0);
        return 1;
    }
    return 0;
}
