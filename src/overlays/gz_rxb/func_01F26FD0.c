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

extern f32 D_01F27FC0[4];
extern f32 D_01F28000[4];
extern f32 D_01F27FD0[4];
extern f32 D_01F28010[4];
extern f32 D_01F27FE0[4];
extern f32 D_01F28020[4];
extern f32 D_01F27FF0[4];
extern f32 D_01F28030[4];
extern s32 D_01F27FA0;
extern f32 D_01F27FB0, D_01F27FB4, D_01F27FB8;
void func_2BDE38(f32 *, f32 *);
void func_2BDC48(f32 *, f32 *);
s8 *func_241150(void);
void func_183E90(f32 *, s32 *, f32 *, f32, f32, f32, s32);

void func_01F26FD0(void) {
    f32 a[4];
    f32 b[4];
    s32 i;
    s8 *o;
    f32 *pc;
    f32 k, g;

    o = func_241150();
    for (i = 0; i < 3; i++) {
        g = D_01F27FD0[i];
        pc = &D_01F27FF0[i];
        k = 0.000555544451f;
        a[i] = 2.0f * g - D_01F27FE0[i] - k * *pc * (g - D_01F27FC0[i]);
        g = D_01F28010[i];
        b[i] = 2.0f * g - D_01F28020[i] - k * D_01F28030[i] * (g - D_01F28000[i]);
    }
    func_2BDE38(D_01F27FE0, D_01F27FD0);
    func_2BDE38(D_01F27FD0, a);
    func_2BDC48(a, a);
    func_2BDE38(D_01F28020, D_01F28010);
    func_2BDE38(D_01F28010, b);
    o[7] = 0;
    func_183E90(D_01F27FC0, &D_01F27FA0, D_01F28000, D_01F27FB0, D_01F27FB4, D_01F27FB8, 0);
}
