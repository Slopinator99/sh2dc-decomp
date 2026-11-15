/* vwSetViewInfo (src/view/vw_main.c, beta debug symbols, exact) */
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

void func_0019C530(void *);
void func_001A5F50(void *, void *);
extern s32 D_011019E0[4];
extern s32 D_01101B50[4];
extern s32 D_01101AF0[4];
extern s32 D_01101B60[4];
extern s32 D_01101AC0[4];

void vwSetViewInfo(void) {
    register s32 *d;
    register s32 *s;

    func_0019C530(D_011019E0);
    d = D_01101B50;
    s = D_01101AF0;
    asm {
        lq t7, 0(s)
        sq t7, 0(d)
    }
    func_001A5F50(D_01101B60, D_01101AC0);
}
