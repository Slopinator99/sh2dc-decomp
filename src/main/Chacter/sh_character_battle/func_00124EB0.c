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
short func_00120730(int, int);
extern u8 D_003C1380[];
extern u8 D_003C1381[];
extern int D_003FF780;
extern u8 D_003FFC1B;

s32 func_00124EB0(u16 atk, u16 frame) {
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a1_4;
    s32 temp_v1;
    s32 temp_v1_4;
    u32 temp_a2;
    s32 temp_v1_2;
    s32 temp_v1_3;

    temp_a2 = atk & 0xFFFF;
    switch (temp_a2) {
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    V2001(case 27:, )
        return 0;
    case 1:
    case 2:
    V2001(case 25:, )
    V2001(case 26:, )
        temp_a1 = frame & 0xFFFF;
        temp_v1 = (atk & 0xFFFF) * 0x24;
        if ((temp_a1 >= (D_003C1380[temp_v1] + 9)) && (temp_a1 <= (D_003C1381[temp_v1] + 9))) {
            return 1;
        }
        return 0;
    case 8:
    case 9:
    case 10:
    case 11:
        temp_a1_2 = frame & 0xFFFF;
        temp_v1_2 = *(D_003C1381 + ((atk & 0xFFFF) * 0x24));
        if ((temp_a1_2 >= (temp_v1_2 - 2)) && (temp_a1_2 <= temp_v1_2)) {
            return 1;
        }
        return 0;
    case 12:
    case 13:
    case 15:
    case 16:
    V2001(case 28:, )
    V2001(case 29:, )
        temp_a1_3 = frame & 0xFFFF;
        temp_v1_3 = *(D_003C1381 + ((atk & 0xFFFF) * 0x24));
        if (((temp_a1_3 >= (temp_v1_3 + 2)) && (temp_a1_3 <= (temp_v1_3 + 4))) || 
#ifndef VERSION_2001
            ((func_00120730(D_003FF780, 1) < 0) && (D_003FFC1B != 0))
#else
            (func_00120730(D_003FF780, 1) < 0)
#endif
            ) {
            return 1;
        }
        return 0;
    case 14:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    V2001(case 30:, )
        return 0;
    default:
        temp_a1_4 = frame & 0xFFFF;
        temp_v1_4 = (atk & 0xFFFF) * 0x24;
        if ((temp_a1_4 >= D_003C1380[temp_v1_4]) && (temp_a1_4 <= D_003C1381[temp_v1_4])) {
            return 1;
        }
        return 0;
    }
}
