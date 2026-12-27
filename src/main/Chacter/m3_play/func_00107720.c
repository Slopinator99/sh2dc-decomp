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
M2C_UNK func_001075E0();
extern s32 D_003C0990[];
extern u8 D_003FF7E4;

void func_00107720(s32 arg0, s8 *arg1) {
    s32 temp_a2;

    temp_a2 = arg0 & 0xFF;
    M2C_FIELD(arg1, s32 *, 0x94) = *(&D_003C0990[temp_a2]);
#ifdef VERSION_2001
    if (temp_a2 == 4) goto flags;
    if (temp_a2 != 5) return;
flags:
#else
    switch (temp_a2) {
    case 4:
    case 5:
    case 0xA:
#endif
    if (D_003FF7E4 != 0) {
        func_001075E0(arg1 + 0x94, 2, temp_a2);
        func_001075E0(arg1 + 0x94, 8);
        func_001075E0(arg1 + 0x94, 0x20);
        func_001075E0(arg1 + 0x94, 0x80);
    }
#ifndef VERSION_2001
        break;
    }
#endif
}
