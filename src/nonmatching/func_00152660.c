#pragma fast_fptosi on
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
s32 func_00144AD0();
s32 func_00145B50();
extern M2C_UNK D_002D3460;

f32 func_00152660(s8 *arg0) {
    s8 sp[16];
    M2C_UNK sp30;
    f32 var_f20;
    f32 var_f20_2;

    if (M2C_FIELD(arg0, s8 *, 4) == 0) {
        var_f20 = 1.0f;
    } else {
        M2C_FIELD(&sp30, long long *, 0) = M2C_FIELD(&D_002D3460, long long *, 0);
        M2C_FIELD(&sp30, f32 *, 0x10) = M2C_FIELD(&D_002D3460, f32 *, 0x10);
        var_f20_2 = M2C_FIELD(((func_00144AD0(&sp30) * 4) + sp), f32 *, 0x30);
        if ((func_00145B50() == 2) && (var_f20_2 < 1.0f)) {
            var_f20_2 = 1.0f;
        }
        var_f20 = var_f20_2 * M2C_FIELD(arg0, f32 *, 0xD8);
    }
    M2C_FIELD(arg0, s16 *, 0xC) = M2C_BITWISE(s16, (4096.0f * var_f20));
    return var_f20;
}
