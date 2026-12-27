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
typedef struct { f32 a; f32 b; s8 pad[0x1C]; } Rev;
typedef struct { f32 b; s8 pad[0x20]; } Rev2;
extern Rev D_003C1364[];
extern Rev2 D_003C1368[];
void func_00122060(f32 *out1, f32 *out2, s8 *sc, u8 *w) {
    s32 k;

    if (M2C_FIELD(sc, s32 *, 0x170) & 0x40) {
        *out1 = 0.0f;
    } else {
        k = w[0x32];
        switch (k) {
        case V2001(0x33, 0x2D):
            M2C_FIELD(sc, f32 *, 0x164) = -1.0f;
            *out1 = D_003C1364[w[0x32]].a;
            break;
        default:
            *out1 = D_003C1364[k].a;
            break;
        }
    }
    *out2 = D_003C1368[w[0x32]].b;
}
