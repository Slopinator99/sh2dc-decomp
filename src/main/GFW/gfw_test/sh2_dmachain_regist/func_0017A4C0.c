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
void func_0017A4C0(s32 arg0, s8 **arg1) {
    s8 *temp_a3;

    temp_a3 = *arg1;
    M2C_FIELD(temp_a3, __int128 *, 0) = 0;
    M2C_FIELD(temp_a3, s32 *, 0) = 0x10000000;
    M2C_FIELD(temp_a3, s32 *, 0xC) = 0x11000000;
    M2C_FIELD(temp_a3, s32 *, 0x10) = 0x3000000C;
    M2C_FIELD(temp_a3, s32 *, 0x14) = (u32)(arg0 + 0xAA0) & 0x7FFFFFFF;
    M2C_FIELD(temp_a3, s32 *, 0x18) = 0;
    M2C_FIELD(temp_a3, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_a3, s32 *, 0x18) = 0x01000101;
    M2C_FIELD(temp_a3, s32 *, 0x1C) = 0x6C0C0000;
    M2C_FIELD(temp_a3, s32 *, 0x20) = 0x10000000;
    M2C_FIELD(temp_a3, s32 *, 0x24) = 0;
    M2C_FIELD(temp_a3, s32 *, 0x28) = 0x1400000E;
    M2C_FIELD(temp_a3, s32 *, 0x2C) = 0;
    *arg1 = temp_a3 + 0x30;
}
