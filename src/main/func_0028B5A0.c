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
M2C_UNK func_0028B680();
M2C_UNK func_0028B7B0();
M2C_UNK func_0028B980();
M2C_UNK func_0028BA70();
M2C_UNK func_0028BB10();
M2C_UNK func_0028BBB0();
M2C_UNK func_0028BC20();

void func_0028B5A0(s32 arg0) {
    switch (arg0) {
    case 2:
        func_0028B680();
        return;
    case 9:
        func_0028B7B0();
        return;
    case 3:
        func_0028B980();
        return;
    case 12:
        func_0028BA70();
        return;
    case 13:
        func_0028BB10();
        return;
#ifndef VERSION_2001
    case 8:
        func_0028BBB0();
#endif
        return;
#ifndef VERSION_2001
    case 16:
        func_0028BC20();
#endif
        return;
    }
}
