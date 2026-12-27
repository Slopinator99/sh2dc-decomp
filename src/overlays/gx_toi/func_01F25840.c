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
void func_11FF20();
void func_2794A0();
s32 func_1B57F0();
void func_1D65F0();
s32 func_1D66C0();

s32 func_01F25840(void) {
    s32 temp_v1;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        ST(0xA);
    case 0xA:
        if (func_1B57F0(5) == 0) {
            break;
        }
        func_1D65F0(1);
        ST(0x1B);
    case 0x1B:
        if (func_1D66C0() != 0) {
            ST(0x1E);
        }
        break;
    case 0x1E:
        if (func_1B57F0(8) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        V2001(*(volatile u32 *)0x01137868 |= 0x8000000, *(volatile u32 *)0x0113785C |= 0x40);
        func_11FF20(PL, 0);
        return 1;
    }
    return 0;
}
