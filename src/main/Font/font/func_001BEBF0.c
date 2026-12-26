/* CFLAGS: -O2,p */
/* fontSetBlankBox (src/Font/font.c, beta debug symbols, fill) */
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
extern s32 D_002E45A2[];
extern char D_01148FC0[];
extern s32 D_01169048;
extern s32 D_0116904C;
extern s32 D_01169050;
extern s32 D_01169064;
extern s16 D_011699EC;
extern s16 D_011699F6;
extern s32 D_01169F20;
extern u16 D_01169F2C;

void fontSetBlankBox(s32 arg0, s32 arg1, s32 arg2) {
    s32 o1;
    s16 *p;
    void *temp_a3;

    p = (s16 *)(D_01148FC0 + (o1 = 0x20A2C));
    if (*p < D_01169F2C) {
#ifdef VERSION_PAL
        arg2 = PAL_Y(arg2);
#endif
        temp_a3 = (void *)(D_01169F20 + (*p * 0x14));
        M2C_FIELD(temp_a3, s16 *, 0) = arg0 * 0x10;
        M2C_FIELD(temp_a3, s16 *, 2) = arg2 * 0x10;
        M2C_FIELD(temp_a3, s16 *, 8) = arg1 * 0x10;
        M2C_FIELD(temp_a3, u16 *, 0xA) = 0xFFF7;
        M2C_FIELD(temp_a3, s32 *, 0xC) = D_0116904C | (D_01169064 << 0x18);
        M2C_FIELD(temp_a3, s32 *, 0x10) = D_01169050 | (D_011699F6 << 0x18);
        M2C_FIELD(temp_a3, s16 *, 6) = D_002E45A2[D_01169048] * 0x10;
        D_011699EC += 1;
    }
}
