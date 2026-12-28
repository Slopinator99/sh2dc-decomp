/* GameKeyCheck (src/main.c, beta debug symbols, align) */
#include "jp_as_now.h"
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
s32 func_001D10A0();
s32 func_00287330();
extern union { s32 w; s8 b; } D_002D6DE0;
extern s32 D_01101B80;
extern s32 D_01101B84;
extern s32 D_01101B88;
extern s32 D_01101B8C;
extern s32 D_01101B90;
extern s32 D_01101B94;
extern s32 D_01101B98;
extern s32 D_01101B9C;
extern s32 D_01101BA8;

#ifdef VERSION_PAL
#ifdef VERSION_2001
extern s32 D_PAL_010EFB70;
#define D_PAL_01102670 D_PAL_010EFB70
s32 func_001D1100(s32, s64);
#else
extern s32 D_PAL_01102670;
#endif
#endif

void func_001A6770(void) {
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    if ((D_01101BA8 != 0) && ((func_00287330() & 0xF) != 1)) {
        if ((func_001D10A0(0, 8) != 0) && (func_001D10A0(0, 4) != 0) && (func_001D10A0(0, 0x10000) != 0) && (func_001D10A0(0, 0x20000) != 0)) {
#else
    s32 var_s0;

    var_s0 = 0;
    if ((D_01101BA8 != 0) && ((func_00287330() & 0xF) != 1)) {
#ifdef VERSION_PAL
        if ((func_001D10A0(0, 8) != 0) && (func_001D10A0(0, 4) != 0)) {
            D_PAL_01102670++;
        } else {
            D_PAL_01102670 = 0;
        }
#ifdef VERSION_2001
        if ((func_001D10A0(0, 8) != 0) && (func_001D1100(0, 4) != 0)) {
            D_PAL_01102670 = 10000;
        }
#endif
        if (D_PAL_01102670 >= V2001(75, 50)) {
            var_s0 = 1;
        }
#endif
        if ((func_001D10A0(0, 8) != 0) && (func_001D10A0(0, 4) != 0) && (func_001D10A0(0, 0x10000) != 0) && (func_001D10A0(0, 0x20000) != 0)
#if (defined(VERSION_PAL) && !defined(VERSION_2001)) || defined(VERSION_KR)
            && (func_001D10A0(0, 0x40000) != 0) && (func_001D10A0(0, 0x80000) != 0)
#endif
           ) {
            var_s0 = 1;
        }
        if (var_s0 != 0) {
#endif
            D_01101B80 = 2;
            D_01101B84 = 0;
            D_01101B88 = 0;
            D_01101B8C = 0;
            D_01101B90 = 0;
            D_01101B94 = 0;
            D_01101B98 = 0;
            D_01101B9C = 0;
            D_002D6DE0.w <<= 8;
            D_002D6DE0.b = 0;
        }
    }
}
