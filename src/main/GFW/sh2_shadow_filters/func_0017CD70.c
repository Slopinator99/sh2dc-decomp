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
s8 *shdw_clear(s8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0x10000004;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0x11000000;
    M2C_FIELD(arg0, s32 *, 0xC) = 0x50000004;
    M2C_FIELD(arg0, s64 *, 0x10) = (0x10000000LL << 0x20) | 3;
    M2C_FIELD(arg0, s64 *, 0x18) = 0xE;
    M2C_FIELD(arg0, s64 *, 0x28) = 0x3F;
    M2C_FIELD(arg0, s64 *, 0x20) = 0;
    M2C_FIELD(arg0, s64 *, 0x38) = 0x47;
    M2C_FIELD(arg0, s64 *, 0x30) = 0x38002;
    M2C_FIELD(arg0, s64 *, 0x48) = 0x42;
    M2C_FIELD(arg0, s64 *, 0x40) = 0x42;
    M2C_FIELD(arg0, s64 *, 0x50) = (0x50234000LL << 0x20) | 0x8001;
    M2C_FIELD(arg0, s64 *, 0x58) = 0xE5151;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0x80;
    M2C_FIELD(arg0, s32 *, 0x68) = 0x80;
    M2C_FIELD(arg0, s32 *, 0x64) = 0x80;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x80;
    M2C_FIELD(arg0, s32 *, 0x70) = 0x7000;
    M2C_FIELD(arg0, s32 *, 0x74) = 0x7000;
    M2C_FIELD(arg0, s32 *, 0x78) = 0x10;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0x80;
    M2C_FIELD(arg0, s32 *, 0x88) = 0x80;
    M2C_FIELD(arg0, s32 *, 0x84) = 0x80;
    M2C_FIELD(arg0, s32 *, 0x80) = 0x80;
    M2C_FIELD(arg0, s32 *, 0x90) = 0x9000;
    M2C_FIELD(arg0, s32 *, 0x94) = 0x9000;
    M2C_FIELD(arg0, s32 *, 0x98) = 0x10;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s64 *, 0xA8) = 0x3F;
    M2C_FIELD(arg0, s64 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0x1000000A;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0x11000000;
    M2C_FIELD(arg0, s32 *, 0xC) = 0x5000000A;
    M2C_FIELD(arg0, __int128 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0x60000000;
    return arg0 + 0xC0;
}
