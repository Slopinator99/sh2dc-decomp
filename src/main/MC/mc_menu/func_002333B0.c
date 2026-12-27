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
typedef union {
    s8 b[1];
    struct {
        u8 pad0[V2001(0x2B50C, 0x1FB6C)];
        s8 answer;    /* 0x2B50C */
    } s;
} MCWork;
extern MCWork *D_011F3300;
s32 func_001D1100(s32, u64);
void func_00237A80(void);
void func_00237AB0(void);
void func_00237B10(void);

/* mcTellYesNo (src/MC/mc_menu.c) */
s32 func_002333B0(void) {
    s32 r;
    s32 o;

    if (func_001D1100(0, 0x2200200)) {
        func_00237A80();
        D_011F3300->s.answer = 1;
        return 0;
    }
    if (func_001D1100(0, 0x1100100)) {
        func_00237A80();
        D_011F3300->s.answer = 2;
        return 0;
    }
    if (func_001D1100(0, 0x10000000000000ULL)) {
        r = D_011F3300->b[o = V2001(0x2B50C, 0x1FB6C)];
        func_00237AB0();
        D_011F3300->s.answer = 0;
        return r;
    }
    if (func_001D1100(0, 0x20000000000000ULL)) {
        func_00237B10();
        D_011F3300->s.answer = 0;
        return 2;
    }
    return 0;
}
