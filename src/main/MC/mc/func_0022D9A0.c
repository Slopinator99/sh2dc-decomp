/* CFLAGS: -O2,p --tu-callee */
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
extern s8 *D_011F3300;    /* memory-card work area */
extern s8 D_003C8A48[];   /* file name suffix */
void func_0022D8B0(s32);  /* mcSetDirName */

#if defined(VERSION_2001) && !defined(VERSION_PAL)
extern s8 D_003776F0[];
/* mcSetDirName, from the same original file (func_0022D8B0.c); dropped after compiling (tools/mwcc_post.py) */
static void callee_func_0022D8B0(s32 a0)
{
    s8 *d;
    s8 *s;
    s8 n;
    d = (s8 *)D_011F3300 + 0x20034;
    s = (s8 *)&D_003776F0;
    *d = '/';
    d++;
    while (*s != 0) {
        *d = *s;
        s++;
        d++;
    }
    n = a0;
    if (n < 9) {
        *d = n + '1';
        d++;
    } else {
        d[0] = (n + 1) / 10 + '0';
        d[1] = (n + 1) % 10 + '0';
        d += 2;
    }
    d[0] = '/';
    d[1] = 0;
}
void func_0022D9A0(s32 dir, s8 n)
{
    s8 *d;
    s8 *s;
    d = D_011F3300 + 0x20034;
    s = D_003C8A48;
    callee_func_0022D8B0(dir);
    while (*d != 0)
        d++;
    while (*s != 0) {
        *d = *s;
        s++;
        d++;
    }
    if (n < 0) {
        *d = '*';
        d++;
    } else {
        d[0] = (n + 1) / 10 + '0';
        d[1] = (n + 1) % 10 + '0';
        d += 2;
    }
    *d = 0;
}
#else
/* mcSetFileName (src/MC/mc.c) */
void func_0022D9A0(s32 dir, s8 n) {
    s8 *d;
    s8 *s;

    d = D_011F3300 + V2001(0x2B9D4, 0x20034);
    s = D_003C8A48;
    func_0022D8B0(dir);
    while (*d != 0) {
        d++;
    }
    while (*s != 0) {
        *d = *s;
        s++;
        d++;
    }
    if (n < 0) {
        *d = '*';
        d++;
    } else {
        d[0] = (n + 1) / 10 + '0';
        d[1] = (n + 1) % 10 + '0';
        d += 2;
    }
    *d = 0;
}
#endif
