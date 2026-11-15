/* vcUserWatchTarget (src/view/vc_main.c, beta debug symbols, exact) */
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

typedef struct { f32 x, y, z, w; } V4;
extern u16 D_010F6DD8;
extern s32 D_010F6E90[4];
extern f32 D_010F6EA4;
extern f32 D_003C3560[4];
extern f32 D_010F6E78[4];

void vcUserWatchTarget(register s32 *arg0, V4 *arg1, s32 arg2, f32 f) {
    register s32 *s;

    D_010F6DD8 &= 0xFF7D;
    D_010F6DD8 |= 2;
    if (arg2 != 0) {
        D_010F6DD8 |= 8;
    }
    s = D_010F6E90;
    asm {
        lq t7, 0(arg0)
        sq t7, 0(s)
    }
    D_010F6EA4 = f;
    if (arg1 == NULL) {
        *(V4 *)D_010F6E78 = *(V4 *)D_003C3560;
    } else {
        *(V4 *)D_010F6E78 = *arg1;
    }
}
