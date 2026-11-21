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
typedef struct { __int128 v[4]; } Q64;
typedef struct {
    u32 head;
    u32 pad4;
    u32 count;
    u32 max;
    Q64 *buf;
} Ring;

s32 func_0024B050(Ring *r, Q64 *e) {
    u32 i;
    s32 ret = 0;

    if (r->count < r->max) {
        i = r->head;
        r->head = i + 1;
        r->buf[i] = *e;
        r->head %= r->max;
        r->count = r->count + 1;
        ret = 1;
    }
    return ret;
}
