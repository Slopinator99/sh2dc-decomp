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

s32 func_1B5D30();
void func_1B3BD0();
void func_14B8F0();

s32 func_01F282D0(void) {
    s32 r;
    u32 f;

    r = func_1B5D30(V2001(0x12, 0xF), 0x14);
    if (r != 0) {
        *(volatile u8 *)0x01137C86 = 1;
        func_1B3BD0();
        f = *(volatile u32 *)0x011377B8;
        if (((f >> 2) & 1) && ((f >> 3) & 1)) {
            *(volatile u32 *)0x011377B8 = f | 0x10;
        }
        func_14B8F0(2, 0);
    }
    return r;
}
