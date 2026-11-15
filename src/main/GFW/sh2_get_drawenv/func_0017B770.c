/* sh2gde_Get_InnerVectorJmsCam (src/GFW/sh2_get_drawenv.c, beta debug symbols, exact) */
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

extern f32 D_0064DD60[4];
extern f32 D_0064DD70[4];

f32 sh2gde_Get_InnerVectorJmsCam(void) {
    register f32 *a;
    register f32 *b;
    register f32 r;

    a = D_0064DD60;
    b = D_0064DD70;
    asm {
        lwc1 r, 0(a)
        lwc1 f8, 0(b)
        lwc1 f9, 4(a)
        lwc1 f10, 4(b)
        mula.s r, f8
        lwc1 r, 8(a)
        lwc1 f8, 8(b)
        madda.s f9, f10
        madd.s r, r, f8
    }
    return r;
}
