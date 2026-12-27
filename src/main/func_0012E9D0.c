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
void func_002BCA78(void *, s32);
void func_002BCE10(void *, s32);
void func_002BCAD0(void *, s32, s32, s32, s32, s32);
extern s8 D_002D2980[], D_002D29C0[];
extern s8 *D_0064FD94;
s32 func_001849B0(void);
s32 *func_002413B0(void);
s32 func_001817E0(void);
s32 func_002841A0(void);
void func_0012E9D0(void *pk) {
    s16 r;

    func_002BCA78(pk, 0);
    func_002BCE10(pk, 0x11000000);
    r = M2C_FIELD(D_0064FD94, s16 *, 0x10);
    if ((r <= 0x103 V2001(|| r == 0x10E, ) ) && func_001849B0() == 1) {
        if (*func_002413B0() == 0xC005B) {
            func_002BCAD0(pk, (s32)D_002D2980, 4, 0, 0x50000004, 0);
        } else if (func_001817E0() == 0) {
            func_002BCAD0(pk, (s32)D_002D29C0, 4, 0, 0x50000004, 0);
        } else if (func_002841A0() == 1) {
            func_002BCAD0(pk, (s32)D_002D29C0, 4, 0, 0x50000004, 0);
        } else {
            func_002BCAD0(pk, (s32)D_002D2980, 4, 0, 0x50000004, 0);
        }
    } else {
        func_002BCAD0(pk, (s32)D_002D2980, 4, 0, 0x50000004, 0);
    }
}
