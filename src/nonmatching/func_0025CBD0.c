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
s64 *func_001857B0(s32, M2C_UNK);
extern M2C_UNK D_0120CC40;

s64 func_0025CBD0(s32 arg0) {
    s64 var_v0;
    s8 *temp_a0;

    temp_a0 = (signed char *)(&D_0120CC40 + (arg0 * 0x50));
    var_v0 = 0;
    if (M2C_FIELD(temp_a0, s32 *, 0) != 0) {
        var_v0 = *func_001857B0(M2C_FIELD(temp_a0, s32 *, 0x40), 1);
    }
    return var_v0;
}
