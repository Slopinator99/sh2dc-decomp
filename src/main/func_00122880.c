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

void func_0013EAE0(f32 *, f32 *);

void func_00122880(s32 arg0, register f32 *arg1, register f32 *arg2, s32 arg3) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    register f32 *p;
    V2001(, register f32 *q;)

    p = a;
    asm {
        lq t7, 0(arg1)
        sq t7, 0(p)
    }
#ifdef VERSION_2001
    q = b;
    asm {
        lq t7, 0(arg2)
        sq t7, 0(q)
    }
    a[2] = -99995.0f + (-99995.0f - arg1[2]);
    b[2] = -arg2[2];
    func_0013EAE0(p, q);
}
#else
    p = b;
    asm {
        lq t7, 0(arg2)
        sq t7, 0(p)
    }
    switch (arg3) {
    case 0x24:
        a[2] = -99995.0f + (-99995.0f - arg1[2]);
        b[2] = -arg2[2];
        break;
    case 0xD5:
        a[2] = 20750.0f + (20750.0f - arg1[2]);
        b[2] = -arg2[2];
        break;
    default:
        return;
    }
    func_0013EAE0(a, b);
}
#endif
