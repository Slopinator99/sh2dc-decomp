/* CFLAGS: -O3,p */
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
void func_0023C710(s8 *arg0) {
    M2C_FIELD(arg0, __int128 *, 0) = 0;
    M2C_FIELD(arg0, __int128 *, 0x10) = 0;
    M2C_FIELD(arg0, __int128 *, 0x20) = 0;
    M2C_FIELD(arg0, __int128 *, 0x30) = 0;
    M2C_FIELD(arg0, __int128 *, 0x40) = 0;
    M2C_FIELD(arg0, __int128 *, 0x50) = 0;
    M2C_FIELD(arg0, __int128 *, 0x60) = 0;
    M2C_FIELD(arg0, __int128 *, 0x70) = 0;
    M2C_FIELD(arg0, __int128 *, 0x80) = 0;
    M2C_FIELD(arg0, __int128 *, 0x90) = 0;
    M2C_FIELD(arg0, __int128 *, 0xA0) = 0;
    M2C_FIELD(arg0, __int128 *, 0xB0) = 0;
    M2C_FIELD(arg0, __int128 *, 0xC0) = 0;
    M2C_FIELD(arg0, __int128 *, 0xD0) = 0;
    M2C_FIELD(arg0, __int128 *, 0xE0) = 0;
    M2C_FIELD(arg0, __int128 *, 0xF0) = 0;
}
