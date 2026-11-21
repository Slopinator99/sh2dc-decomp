/* CFLAGS: -O1,p */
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
    u32 head;
    u32 tail;
    u32 count;
    u32 max;
    f32 buf[1];
} FQ;

s32 func_0025D0D0(FQ *q, f32 *arg1) {
    s32 r = 0;
    u32 i;

    if (q->count < q->max) {
        f32 *d = (f32 *)(q->head++ * 4 + (s8 *)q + 0x10);
        *d = *arg1;
        q->head %= q->max;
        q->count = q->count + 1;
        r = 1;
    }
    return r;
}
