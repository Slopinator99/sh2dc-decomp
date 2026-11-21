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
typedef struct {
    f32 t0;
    u8 v0;
    f32 t1;
    u8 v1;
} Lerp;

f32 func_0021D1E0(Lerp *arg0, f32 fparg0) {
    f32 t0;
    f32 t;
    u32 a;
    u32 b;

    t0 = arg0->t0;
    asm { nop }
    t = (fparg0 - t0) / (arg0->t1 - t0);
    a = arg0->v0;
    b = arg0->v1;
    return ((f32)b * t) + ((f32)a * (1.0f - t));
}
