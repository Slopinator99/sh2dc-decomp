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

s32 func_1B8E10(void);
extern u8 D_01F27D90;

void func_01F270A0(void) {
    s32 one;

    *(s32 *)0x01F28208 = 0;
    switch (func_1B8E10()) {
    case 0x24:
#ifndef VERSION_2001
        one = 1;
        D_01F27D90 = one;
#endif
        *(u8 *)0x01F28200 = 0;
        if (((*(volatile u32 *)0x011377B8 >> 21) & 1) && !((*(volatile u32 *)0x011377BC >> 13) & 1)) {
            *(s32 *)0x01F28208 = V2001(one, 1);
        }
        break;
    }
}
