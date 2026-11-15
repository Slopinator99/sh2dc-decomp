/* sh2gfw_Set_DepthFog (src/GFW/sh2_set_drawenv.c, beta debug symbols, exact) */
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

#pragma usefloatacc on
extern f32 D_00E8258C;
extern f32 D_00E82588;
extern f32 D_00E82580;
extern f32 D_00E82584;
extern f32 D_00E825A0;
extern f32 D_00E825A4;

void sh2gfw_Set_DepthFog(f32 n, f32 f, f32 a, f32 b) {
    f32 s;

    D_00E8258C = n * f * (b - a) / (n - f);
    D_00E82588 = (n * a - f * b) / (n - f);
    D_00E82580 = s = (b - a) / (f - n);
    D_00E82584 = b - f * s;
    D_00E825A0 = 1.0f;
    D_00E825A4 = 0.3f;
}
