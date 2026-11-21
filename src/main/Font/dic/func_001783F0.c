/* CFLAGS: -O2,p */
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
s32 func_001783F0(s32 arg0) {
    s32 temp_v1;

    temp_v1 = arg0 & 0xFF;
    if ((temp_v1 < 0x40) || (temp_v1 == 0x7F) || ((temp_v1 >= 0xAD) && (temp_v1 <= 0xB7)) || ((temp_v1 >= 0xC0) && (temp_v1 <= 0xC7)) || ((temp_v1 >= 0xCF) && (temp_v1 <= 0xD9)) || ((temp_v1 >= 0xE9) && (temp_v1 <= 0xEF)) || ((temp_v1 >= 0xF8) && (temp_v1 <= 0xFB)) || (temp_v1 >= 0xFD)) {
        return 0x7FFF;
    }
    if (temp_v1 == 0x40) {
        return 0xFFFE;
    }
    if (temp_v1 < 0x7F) {
        return (temp_v1 + 0x9F) & 0xFFFF;
    }
    if (temp_v1 < 0xAD) {
        return (temp_v1 + 0x9E) & 0xFFFF;
    }
    if (temp_v1 < 0xC0) {
        return (temp_v1 + 0x93) & 0xFFFF;
    }
    if (temp_v1 < 0xCF) {
        return (temp_v1 + 0x8B) & 0xFFFF;
    }
    if (temp_v1 < 0xE9) {
        return (temp_v1 + 0x80) & 0xFFFF;
    }
    if (temp_v1 < 0xF8) {
        return (temp_v1 + 0x79) & 0xFFFF;
    }
    return 0x171;
}
