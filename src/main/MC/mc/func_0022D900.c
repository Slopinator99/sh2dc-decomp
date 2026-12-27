/* mcJoinDirName (src/MC/mc.c, beta debug symbols, fill) */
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
M2C_UNK func_0029AF08();
extern s8 D_003776F0;
extern M2C_UNK D_003C8A40;
extern s8 *D_011F3300;

#if defined(VERSION_2001) && !defined(VERSION_PAL)
void func_0022D900(s64 arg0)
{
    s8 *d;
    s8 *s;
    s8 n;
    d = D_011F3300 + 0x20034;
    s = &D_003776F0;
    while (*d != 0)
        d++;
    while (*s != 0) {
        *d = *s;
        s++;
        d++;
    }
    n = arg0;
    if (n < 9) {
        *d = n + '1';
        d++;
    } else {
        d[0] = (n + 1) / 10 + '0';
        d[1] = (n + 1) % 10 + '0';
        d += 2;
    }
    *d = 0;
}
#else
void func_0022D900(s64 arg0) {
    s8 *var_v1;
    s8 *var_a1;
    s8 temp_v0;

    var_v1 = &D_011F3300[V2001(0x2B9D4, 0x20034)];
    var_a1 = &D_003776F0;
    while (*var_v1 != 0) {
        var_v1++;
    }
    while ((temp_v0 = *var_a1) != 0) {
        *var_v1 = temp_v0;
        var_a1++;
        var_v1++;
    }
    func_0029AF08(var_v1, &D_003C8A40, (s8)arg0 + 1);
}
#endif
