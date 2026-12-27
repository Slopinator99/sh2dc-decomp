/* CFLAGS: -O2,p */
#include "version.h"
#pragma opt_common_subs on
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
s32 func_001B8E10();
M2C_UNK func_0024B9D0(void *, void *);
typedef struct { s32 a; s32 b; s32 c; s8 pad[52]; } P;
typedef struct { s32 id; s32 v; } E;
extern E D_0039D980[];
extern M2C_UNK D_011F68F0;

void func_0025C0A0(void) {
    u32 i;
    P sp30;
    s32 temp_s1;

    temp_s1 = func_001B8E10();
    for (i = 0; i < V2001(0x19, 0x18); i++) {
        if (temp_s1 == D_0039D980[i].id) {
            sp30.a = D_0039D980[i].v;
            sp30.b = 0;
            sp30.c = 0;
            func_0024B9D0(&D_011F68F0, &sp30);
        }
    }
}
