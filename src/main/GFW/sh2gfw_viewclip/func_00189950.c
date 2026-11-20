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
void func_001A61B0(float* pos);
s32 func_002C1C60(f32);
M2C_UNK func_002BDDC0();

s32 func_00189950(f32 *origin) {
    struct { f32 f20; u8 p24[4]; f32 f28; } sp20_s;
    s32 temp_s0;

    func_001A61B0(&sp20_s.f20);
    func_002BDDC0(&sp20_s.f20, &sp20_s.f20, origin);
    temp_s0 = func_002C1C60(sp20_s.f28 / 2500.0f);
    { s32 t = func_002C1C60(sp20_s.f20 / 2500.0f); return t + (temp_s0 * 8); }
}
