/* CC: ee-gcc -O2 -G8 */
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

#ifdef VERSION_2001
/* 2001 */
#define MPEG_CTX void
#include "mpeg_2001.h"
void func_002B69F8(int);
void func_002B7210(void)
{
    while (func_002B6AE8(1) != 0)
        func_002B69F8(8);
}
#else
M2C_UNK func_002B69F8(s32, M2C_UNK);
s32 func_002B6AE8(s32, M2C_UNK);
void func_002B7210(s32 arg0) {
    while (func_002B6AE8(arg0, 1) != 0) {
        func_002B69F8(arg0, 8);
    }
}
#endif
