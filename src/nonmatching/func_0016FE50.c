/* CFLAGS: -O2,p */
/* NON_MATCHING: nop count at the loop test and the sq address register */
#pragma opt_common_subs on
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
typedef struct { s8 b[0x60]; } E60;
typedef union { __int128 q; f32 f[4]; } V4;
void func_0016FEF0(E60 *);
f32 func_001757A0(void);
extern E60 D_005A4590[];
extern V4 D_005BA3B0;
extern f32 D_005BA3C0;
extern f32 D_005BA3C4;
extern s16 D_005BA3E4;

void func_0016FE50(void) {
    s32 n;
    E60 *p;

    p = D_005A4590;
    n = D_005BA3E4;
    while (n > 0) {
        func_0016FEF0(p++);
        n--;
        asm { nop }
        asm { nop }
    }
    D_005BA3B0.q = 0;
    D_005BA3B0.f[2] = -1.0f;
    D_005BA3C0 = func_001757A0();
    D_005BA3C4 = func_001757A0();
}
