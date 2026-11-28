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
s32 func_0029A248();

s32 func_0024A140(s8 *arg0, s8 *arg1) {
    f32 temp_f0;
    f32 temp_f20;

    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, f32 *, 0x20) = M2C_FIELD(arg1, f32 *, 0x20);
    M2C_FIELD(arg0, f32 *, 0x24) = M2C_FIELD(arg1, f32 *, 0x24);
    M2C_FIELD(arg0, f32 *, 0x28) = M2C_FIELD(arg1, f32 *, 0x28);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0x45192000;
    if (M2C_FIELD(arg1, s32 *, 0x38) == 0) {
        temp_f20 = (0.017453292f * (func_0029A248() % 360)) - 3.1415927f;
        temp_f0 = (0.017453292f * (func_0029A248() % 360)) - 3.1415927f;
        temp_f20 *= 15.0f;
        temp_f0 *= 15.0f;
        M2C_FIELD(arg0, f32 *, 0x30) = temp_f20;
        M2C_FIELD(arg0, f32 *, 0x34) = temp_f0;
        M2C_FIELD(arg0, s32 *, 0x14) = func_0029A248() & 1;
        M2C_FIELD(arg0, u32 *, 0x18) = (u32)func_0029A248() % 9;
    }
    return 0;
}
