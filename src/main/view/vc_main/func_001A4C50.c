/* vcSetProjectionValue (src/view/vc_main.c, beta debug symbols, exact) */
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
extern f32 D_010F6C10;
extern f32 D_010F6D90;
extern f32 D_010F6D94;
extern f32 D_010F6D98;
extern s32 D_010F6D9C;
extern u16 D_010F6DD8;

void vcSetProjectionValue(s32 arg0, f32 fparg0) {
    s32 var_a0;

    var_a0 = arg0;
    if (fparg0 == 0.0f) {
        D_010F6D90 = 448.0f;
    } else {
        D_010F6D90 = fparg0;
    }
    D_010F6D94 = D_010F6C10;
    if (D_010F6DD8 & 0x40) {
        var_a0 = 1;
        D_010F6DD8 &= 0xFFBF;
    }
    if (var_a0 < 2) {
        D_010F6D9C = 2;
        return;
    }
    D_010F6D98 = (D_010F6D90 - D_010F6D94) / var_a0;
    D_010F6D9C = 1;
}
