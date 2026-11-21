/* CFLAGS: -O2,p */
/* NON_MATCHING: masked score 12 (was 33); struct version; the pointer lands in v1 and the constant in v0 (swapped) */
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
extern s8 *D_00E754B0;
extern s8 *D_00E754B4;

typedef struct { s32 a; s32 b; s64 c; } T;

s8 *func_00182040(void) {
    T *p;
    s8 *r;

    p = (T *)D_00E754B4;
    p->a = 0x70000000;
    p->b = 0;
    p->c = 0;
    D_00E754B4 = (s8 *)(p + 1);
    r = D_00E754B0;
    D_00E754B0 = D_00E754B4;
    return r;
}
