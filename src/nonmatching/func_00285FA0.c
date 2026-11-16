/* NON_MATCHING (4 words): the original truncates in place (cvt.w.s f20,f20 / f21,f21); mwcc here
 * truncates into f0. Everything else matches. */
#pragma fast_fptosi on
#pragma fast_fptosi on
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
f32 func_002A4278(f32);   /* fabsf */
extern s8 *D_003FF780;

/* LoadBgCharaIsMapEdge (src/LoadBg/loadbg_chara.c) */
s32 func_00285FA0(void) {
    f32 x;
    f32 z;
    s32 ix;
    s32 iz;
    f32 f;
    f32 hi;
    f32 lo;

    x = *(f32 *)(D_003FF780 + 0x20);
    z = *(f32 *)(D_003FF780 + 0x28);
    x = func_002A4278(x);
    z = func_002A4278(z);
    ix = (s32)x;
    iz = (s32)z;
    ix %= 20000;
    iz %= 20000;
    hi = 17250.0f;
    lo = 2750.0f;
    if (!((f32)ix <= lo) && (f32)ix < hi && !((f32)iz <= lo) && (f32)iz < hi) {
        return 0;
    }
    return 1;
}
