/* sh2gfw_Set_SpotLight (src/GFW/sh2gfw_LightSet.c, beta debug symbols, gap) */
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

f32 func_001754F0(f32);
extern s16 D_00E55CD8;
extern s32 D_00E55DA0[4];
extern s32 D_00E55D90[4];
extern s32 D_00E55D80[4];
extern f32 D_00E55DB0[4];

void sh2gfw_Set_SpotLight(register s32 *arg0, register s32 *arg1, register s32 *arg2, f32 a, f32 b, f32 c) {
    register s32 *s;

    D_00E55CD8 = 1;
    s = D_00E55DA0;
    asm {
        lq t7, 0(arg1)
        sq t7, 0(s)
    }
    s = D_00E55D90;
    asm {
        lq t7, 0(arg0)
        sq t7, 0(s)
    }
    s = D_00E55D80;
    asm {
        lq t7, 0(arg2)
        sq t7, 0(s)
    }
    D_00E55DB0[0] = a;
    D_00E55DB0[1] = func_001754F0(c);
    D_00E55DB0[2] = b;
    D_00E55DB0[3] = c;
    D_00E55D80[3] = 0;
}
