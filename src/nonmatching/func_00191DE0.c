/* CFLAGS: -O2,p */
/* NON_MATCHING: masked score 24 (was 40); parameter reused for the looked-up pointer; the original masks all four arguments in place before the ors */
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

typedef struct { s8 pad[0x28]; u8 f[4]; s8 pad2; s8 g; } P;
extern P *D_002DF830[][4];

void func_00191DE0(P *p, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    p = D_002DF830[(s32)p][arg1];
    if (p != NULL) {
        p->g = 1;
        arg2 &= 3;
        arg3 &= 3;
        arg4 &= 3;
        arg5 &= 3;
        p->f[0] |= arg2;
        p->f[1] |= arg3;
        p->f[2] |= arg4;
        p->f[3] |= arg5;
    }
}
