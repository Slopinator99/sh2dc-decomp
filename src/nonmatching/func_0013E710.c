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
f32 func_001757A0();

void func_0013E710(void *arg0, f32 fparg0, f32 fparg1) {
    f32 temp_f20;
    f32 temp_f21;

    temp_f21 = -fparg0;
    M2C_FIELD(arg0, f32 *, 0) = temp_f21 * (0.5f + (2.0f * func_001757A0()));
    temp_f20 = -fparg1;
    M2C_FIELD(arg0, f32 *, 4) = temp_f20 * (0.5f + (2.0f * func_001757A0()));
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0x3F800000;
    M2C_FIELD(arg0, f32 *, 0x60) = fparg0 * (0.5f + (2.0f * func_001757A0()));
    M2C_FIELD(arg0, f32 *, 0x64) = temp_f20 * (0.5f + (2.0f * func_001757A0()));
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0x3F800000;
    M2C_FIELD(arg0, f32 *, 0xC0) = temp_f21 * (0.5f + (2.0f * func_001757A0()));
    M2C_FIELD(arg0, f32 *, 0xC4) = fparg1 * (0.5f + (2.0f * func_001757A0()));
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0x3F800000;
    M2C_FIELD(arg0, f32 *, 0x120) = fparg0 * (0.5f + (2.0f * func_001757A0()));
    M2C_FIELD(arg0, f32 *, 0x124) = fparg1 * (0.5f + (2.0f * func_001757A0()));
    M2C_FIELD(arg0, s32 *, 0x128) = 0;
    M2C_FIELD(arg0, s32 *, 0x12C) = 0x3F800000;
}
