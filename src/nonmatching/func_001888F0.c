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
s32 func_00184DB0();
s32 *func_002413B0();

s32 func_001888F0(s8 *arg0, s8 *arg1, s32 arg2) {
    s32 temp_a0;
    s32 temp_v1;

    temp_a0 = *func_002413B0();
    temp_v1 = ((temp_a0 & 0xFF0000) >> 0xC) | (temp_a0 & 0xFF);
    M2C_FIELD(arg1, s8 **, 0x3C) = arg0;
    M2C_FIELD(arg1, s8 **, 0x40) = arg0 + M2C_FIELD(M2C_FIELD(arg1, s8 **, 0x3C), s32 *, 4);
    M2C_FIELD(arg1, s8 **, 0x44) = arg0 + M2C_FIELD(M2C_FIELD(arg1, s8 **, 0x3C), s32 *, 8);
    M2C_FIELD(arg1, s32 *, 0x50) = func_00184DB0(arg2, M2C_FIELD(arg1, s8 **, 0x40), M2C_FIELD(arg1, s8 **, 0x44), arg1);
    return 0;
}
