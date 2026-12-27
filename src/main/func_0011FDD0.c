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
s8 *func_0011ED60(u16, s16);
s32 func_00279C70(void);
void func_00121BB0(s8 *, s16);
void func_0011FDD0(s8 *dp) {
    s8 *p;

    p = func_0011ED60(M2C_FIELD(dp, s16 *, 0x10) - 0x20, -1);
    M2C_FIELD(dp, s32 *, 0x280) = M2C_FIELD(p, s32 *, 0x280);
    M2C_FIELD(dp, s32 *, 0x310) = M2C_FIELD(p, s32 *, 0x310);
    switch (M2C_FIELD(dp, s16 *, 0x10)) {
    case 0x121:
    case 0x120:

#ifndef VERSION_2001
    case 0x12E:
#endif
        if ((p = func_0011ED60((u8)func_00279C70() + 0x820, -1)) != NULL) {
            func_00121BB0(p, M2C_FIELD(dp, s16 *, 0x10));
        }
        break;
    }
    switch (M2C_FIELD(dp, s16 *, 0x10)) {
    case 0x121:
    case 0x120:
    case 0x123:
    case 0x122:
        break;
    }
}
