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

typedef struct { __int128 v; } Q16;
s32 func_1D8F40();
void func_287220();
extern Q16 D_01F27460;
extern Q16 D_01F27450;

s32 func_01F26330(void) {
    Q16 a;
    Q16 b;
    Q16 *src;
    Q16 *pb;
    Q16 *pa;

    src = &D_01F27460;
    pb = &b;
    *pb = *src;
    src = &D_01F27450;
    pa = &a;
    *pa = *src;
    func_1D8F40(0x208, 0, pa, pb, 0xF);
    func_287220(0x3F4, 0, 0, 0);
    func_287220(V2001(0xEA98, 0xEA91), 0, 0, 0);
    return 1;
}
