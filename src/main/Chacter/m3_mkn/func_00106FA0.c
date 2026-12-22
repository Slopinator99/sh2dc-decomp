/* CFLAGS: -O2,p */
/* shEnemyMKN_EffectFoot (src/Chacter/m3_mkn.c, beta debug symbols, exact) */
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
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct { V4 m[4]; } M4;
void func_002BDBB8(M4 *, void *, void *);
void func_0024CD10(V4 *, s32);
void func_00106FA0(s8 *dp, s32 side) {
    M4 m;
    s32 n;
    s32 i;
    s8 *j;

    n = side != 0 ? 0xE : 0xD;
    j = M2C_FIELD(dp, s8 **, 0xA0);
    for (i = 0; i < n; i++) {
        j = *(s8 **)j;
    }
    func_002BDBB8(&m, dp + 0x60, j + 0x10);
    func_0024CD10(&m.m[3], side);
}
