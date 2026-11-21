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
s32 func_001D1100(s32, u64);
extern u8 D_0123625E;

s32 func_00107DC0(s32 arg0, s32 arg1) {
    s32 var_s0;

    var_s0 = arg0;
    if (D_0123625E == 0) {
        return arg1;
    }
    if ((var_s0 & 0xFF) == 4) {
        return 0;
    }
    if (func_001D1100(0, 0x1000000000000000ULL) != 0) {
        var_s0 = (var_s0 == 0) & 0xFF;
        asm { nop }
    }
    return var_s0;
}
