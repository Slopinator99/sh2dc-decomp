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
s32 func_0025D940();
extern M2C_UNK D_003D25E8;
extern M2C_UNK D_003D25F0;
typedef struct { s8 pad[V2001(0x2B4E8, 0x1FB48)]; s32 a; s32 b; } W;
extern W *D_011F3300;
extern M2C_UNK D_0137AE80;
extern M2C_UNK D_0138EE80;

void func_0022F5B0(void) {
    D_011F3300->a = func_0025D940(&D_003D25E8, (s8 *)&D_0137AE80);
    D_011F3300->b = func_0025D940(&D_003D25F0, (s8 *)&D_0138EE80);
}
