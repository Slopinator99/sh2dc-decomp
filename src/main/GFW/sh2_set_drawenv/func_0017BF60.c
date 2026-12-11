/* CFLAGS: -O2,p */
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
typedef struct { s8 pad[0x120]; u16 idx[4][16][8]; s8 pad520[0x540 - 0x520]; u8 n1[4]; u8 n2[4][16]; s8 pad584[0x9A0 - 0x584]; s8 *base[4]; } Vw;
s32 func_00186EC0(s32, s32, s32 *, s32 *);
void func_0017BF60(Vw *w, s32 a) {
    s32 *p;
    u32 i, j, k;
    u32 n1, n2;
    s32 r;
    s32 x, y;

    for (i = 0; i < 4; i++) {
        n1 = w->n1[i];
        for (j = 0; j < n1; j++) {
            n2 = w->n2[i][j];
            for (k = 0; k < n2; k++) {
                p = (s32 *)(w->base[i] + w->idx[i][j][k] * 16);
                r = func_00186EC0(a, ((u8 *)p)[2], &x, &y);
                p[0] = (r << 16) | 0x10000000;
                p[4] = 0x10000000;
                p[5] = 0;
                p[6] = y | 0x02000000;
                p[7] = r | 0x14000000;
            }
        }
    }
}
