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
extern s32 D_004C14A0;

s32 func_00133540(s32 arg0) {
    s32 var_v0;

    if (((D_004C14A0 >= 0x100) && (D_004C14A0 <= 0x103)) || ((D_004C14A0 >= 0x120) && (D_004C14A0 <= 0x123)) V2001(|| (D_004C14A0 == 0x10E), ) V2001(|| (D_004C14A0 == 0x12E), ) || ((D_004C14A0 >= 0x800) && (D_004C14A0 < V2001S(0x82D, 0x82D, 0x82B)))) {
        if (((arg0 >= 0x100) && (arg0 <= 0x103)) || ((arg0 >= 0x120) && (arg0 <= 0x123)) || ((arg0 >= 0x800) && (arg0 < V2001S(0x82D, 0x82D, 0x82B)))) {
            var_v0 = 0;
        } else {
            var_v0 = 1;
        }
    } else if (((arg0 >= 0x100) && (arg0 <= 0x103)) || ((arg0 >= 0x120) && (arg0 <= 0x123)) V2001(|| (arg0 == 0x10E), ) V2001(|| (arg0 == 0x12E), ) || ((arg0 >= 0x800) && (arg0 < V2001S(0x82D, 0x82D, 0x82B)))) {
        var_v0 = 2;
    } else {
        var_v0 = 3;
    }
    D_004C14A0 = arg0;
    return var_v0;
}
