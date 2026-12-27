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
int func_001A7B20();
int func_001AEFD0(double x, double lo, double hi);
int func_001BDA30();
s32 func_002C1DF0(f32);
extern int D_01137720;
extern float D_01144FB0;

s32 func_001A7BA0(void) {
    s32 temp_v0;

    if (func_001BDA30() != 0) {
        temp_v0 = func_001BDA30();
        switch (temp_v0) {
        case 0x44:
            if (!(D_01144FB0 <= 1650.0f) && (D_01144FB0 <= 1773.5f)) {
                return 0;
            }
            if (!(D_01144FB0 <= 3006.0f) && (D_01144FB0 <= 3698.5f)) {
                return 0;
            }
            return 1;
        case 0x5F:
            if ((!(D_01144FB0 < 2686.0f) && (D_01144FB0 <= 2898.0f)) || (!(D_01144FB0 < 3040.0f) && (D_01144FB0 <= 3295.0f))) {
                return 0;
            }
            return 1;
        case 0x59:
            if (!(D_01144FB0 < 1085.0f) && (D_01144FB0 <= 1596.0f)) {
                return 0;
            }
            return 1;
        case 0x4E:
            if ((D_01137720 == 0x18) && (D_01144FB0 < 781.0f)) {
                return 0;
            }
            return 1;
#ifndef VERSION_2001
        case 0x68:
            return !func_001AEFD0(D_01144FB0, 6000.0, 7091.0);
#endif
        default:
            return func_001A7B20();
        }
    } else {
        return func_001A7B20();
    }
}
