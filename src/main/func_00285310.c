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
M2C_UNK func_002844C0();
extern f32 D_002D6C90;
extern f32 D_002D6C94;
extern f32 D_002D6C98;
extern f32 D_003A7EC4;

s32 func_00285310(void) {
    f32 temp_f1;

    temp_f1 = D_003A7EC4 - PAL(0.15555556f, 0.18666667f);
    D_003A7EC4 = temp_f1;
    if (temp_f1 <= 0.002f) {
        D_003A7EC4 = 7.0f;
        func_002844C0();
        return 1;
    }
    D_002D6C98 = temp_f1;
    D_002D6C94 = temp_f1;
    D_002D6C90 = temp_f1;
    return 0;
}
