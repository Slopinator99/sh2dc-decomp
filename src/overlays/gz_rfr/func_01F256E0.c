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
#pragma opt_common_subs on

extern f32 D_01F25C70[4];
extern f32 D_01F25C80[4];
extern f32 D_01F25C90[4];
extern f32 D_01F25CA0[4];
extern f32 D_01F25CB0[4];
extern f32 D_01F25CC0[4];
extern f32 D_01F25CD0[4];
extern f32 D_01F25CE0[4];
extern f32 D_01F25CF0[4];
extern f32 D_01F25D00[4];
void func_2BDE38(f32 *, f32 *);
void func_2BDC48(f32 *, f32 *);
void func_183AE0(f32 *, f32 *, s32);

void func_01F256E0(void) {
    f32 a[4];
    f32 b[4];
    s32 i;
    f32 *pc;
    f32 k, g;

    for (i = 0; i < 3; i++) {
        g = D_01F25C90[i];
        pc = &D_01F25CD0[i];
        k = 0.000555544451f;
        a[i] = 2.0f * g - D_01F25CB0[i] - k * *pc * (g - D_01F25C70[i]);
        g = D_01F25CA0[i];
        b[i] = 2.0f * g - D_01F25CC0[i] - k * D_01F25CE0[i] * (g - D_01F25C80[i]);
    }
    func_2BDE38(D_01F25CB0, D_01F25C90);
    func_2BDE38(D_01F25C90, a);
    func_2BDC48(a, a);
    func_2BDE38(D_01F25CC0, D_01F25CA0);
    func_2BDE38(D_01F25CA0, b);
    func_2BDC48(b, b);
    func_183AE0(a, D_01F25CF0, 1);
    func_183AE0(b, D_01F25D00, 2);
}
