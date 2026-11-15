/* vwSetViewInfoDirectMatrix (src/view/vw_main.c, beta debug symbols, exact) */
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

extern s32 D_01101A10;
extern s32 D_01101AA4;
extern s32 D_01101A20[16];

void vwSetViewInfoDirectMatrix(s32 arg0, register s32 *arg1) {
    register s32 *s;

    D_01101A10 = 0;
    D_01101AA4 = arg0;
    s = D_01101A20;
    asm {
        lq t6, 0(arg1)
        lq t7, 0x10(arg1)
        sq t6, 0(s)
        sq t7, 0x10(s)
        lq t6, 0x20(arg1)
        lq t7, 0x30(arg1)
        sq t6, 0x20(s)
        sq t7, 0x30(s)
    }
}
