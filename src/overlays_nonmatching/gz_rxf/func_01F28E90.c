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
s32 func_1BDA30();

s32 func_01F28E90(void) {
    s32 var_v0;
    u32 temp_a0;

    if (func_1BDA30() == 0x4E) {
        return !((*(volatile s32 *)0x011377F0 >> 0x10) & 1) ? 0xE : 5;
    }
    temp_a0 = *(volatile s32 *)0x011377E8;
    if ((temp_a0 >> 0x18) & 1) {
        return 4;
    }
    if (*(volatile s32 *)0x01F2A590 == 0) {
        return 0;
    }
    var_v0 = 6;
    if (((temp_a0 >> 0xD) & 1) || ((temp_a0 >> 0x11) & 1) || ((temp_a0 >> 0x15) & 1)) {
        var_v0 = 7;
    }
    if (((temp_a0 >> 0xE) & 1) || ((temp_a0 >> 0x12) & 1) || ((temp_a0 >> 0x16) & 1)) {
        var_v0 += 2;
    }
    if (((temp_a0 >> 0xF) & 1) || ((temp_a0 >> 0x13) & 1) || ((temp_a0 >> 0x17) & 1)) {
        var_v0 += 4;
    }
    return var_v0;
}
