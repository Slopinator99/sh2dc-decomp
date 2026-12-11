/* CFLAGS: -O2,p --orig-mfc1 */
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
#pragma fast_fptosi on
s32 func_00144AD0();
s32 func_00145B50();

typedef struct { f32 v[5]; } F5;
extern F5 D_002D3460 __attribute__((aligned(16)));

f32 func_00152660(s8 *arg0) {
    f32 s;

    if (arg0[4] == 0) {
        s = 1.0f;
    } else {
        F5 t __attribute__((aligned(16))) = D_002D3460;

        s = t.v[func_00144AD0(&t)];
        if (func_00145B50() == 2 && s < 1.0f) {
            s = 1.0f;
        }
        s *= M2C_FIELD(arg0, f32 *, 0xD8);
    }
    M2C_FIELD(arg0, s16 *, 0xC) = M2C_BITWISE(s16, (4096.0f * s));
    return s;
}
