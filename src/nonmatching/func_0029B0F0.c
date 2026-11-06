/* CC: ee-gcc -O2 -G8 */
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
s64 func_00297748();

s64 func_0029B0F0(s8 *arg0, s32 arg1, s32 arg2) {
    s64 temp_v0;
    u16 temp_v0_2;
    u16 var_v0;

    temp_v0 = func_00297748(M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(arg0, s16 *, 0xE), arg1, arg2);
    temp_v0_2 = M2C_FIELD(arg0, u16 *, 0xC);
    if (temp_v0 == -1) {
        var_v0 = temp_v0_2 & 0xEFFF;
    } else {
        M2C_FIELD(arg0, s32 *, 0x50) = (temp_v0 << 0x20) >> 0x20;
        var_v0 = temp_v0_2 | 0x1000;
    }
    M2C_FIELD(arg0, u16 *, 0xC) = var_v0;
    return temp_v0;
}
