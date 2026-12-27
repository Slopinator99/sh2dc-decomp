/* mcCodecAll (src/MC/mc.c, beta debug symbols, align) */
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
M2C_UNK func_0022E0E0();
typedef struct {
    s8 pad0[V2001(0x2BA60, 0x200C0)];
    s32 x2BA60;
    s32 x2BA64;
} McWork;
extern McWork *D_011F3300;
extern s32 D_011F3310;

void func_0022E050(s32 arg0) {
    s32 var_a0;

    var_a0 = arg0;
    if (D_011F3300->x2BA60 != 0) {
        do {
            func_0022E0E0(var_a0);
            var_a0 = D_011F3300->x2BA64;
            if (var_a0 == -2) {
                D_011F3310 |= 2;
                return;
            }
        } while (var_a0 != -1);
    }
}
