/* CFLAGS: -O2,p */
/* NON_MATCHING: s0/s1 swapped for arg2/arg3 */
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
typedef struct { s32 n; s32 pad; s8 *buf; } Buf;
typedef struct { s32 a; u16 b; u16 idx; s32 c; } Key;
void func_001917B0(s8 *, s8 *, s32);

void func_002658E0(Buf *arg0, Buf *arg1, Key *arg2, Key *arg3) {
    s32 n = arg0->n;
    s8 *p = arg0->buf;
    s8 *q = arg1->buf;
    s32 i = arg2->idx;
    s32 j = arg3->idx;

    func_001917B0(p + i * n, q + j * n, n);
    arg2->a = arg3->a;
    arg2->b = arg3->b;
    arg2->c = -1;
}
