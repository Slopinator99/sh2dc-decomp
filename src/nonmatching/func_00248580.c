/* CFLAGS: -O2,s */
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
f32 func_0025CF90(f32);
f32 func_002A4680(f32);
f32 func_002BDC20();

s32 func_00248580(s8 *arg0, s32 arg1) {
    f32 var_f0;
    s8 *temp_s0;

    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    temp_s0 = (signed char *)(arg1 + 0x20);
    var_f0 = func_002A4680(M2C_FIELD(temp_s0, f32 *, 4) / func_0025CF90(func_002BDC20(temp_s0, temp_s0)));
    asm { nop }
    asm { nop }
    asm { nop }
    if (var_f0 < 0.0f) {
        var_f0 = -var_f0;
    }
    M2C_FIELD(arg0, f32 *, 0x14) = 0.5f * var_f0;
    return 1;
}
