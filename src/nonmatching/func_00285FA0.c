#pragma fast_fptosi on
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
int func_00285FA0();
s32 func_002A4278(f32);
extern int D_003FF780;

s32 func_00285FA0(void) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f20;
    f32 temp_f21;
    s32 temp_a0;

    temp_f21 = M2C_FIELD(D_003FF780, f32 *, 0x28);
    temp_f20 = M2C_BITWISE(f32, func_002A4278(M2C_FIELD(D_003FF780, f32 *, 0x20)));
    temp_a0 = M2C_BITWISE(s32, M2C_BITWISE(f32, func_002A4278(temp_f21))) % 20000;
    temp_f0 = M2C_BITWISE(s32, temp_f20) % 20000;
    if (!(temp_f0 <= 2750.0f) && (temp_f0 < 17250.0f)) {
        temp_f0_2 = temp_a0;
        if (!(temp_f0_2 <= 2750.0f) && (temp_f0_2 < 17250.0f)) {
            return 0;
        }
    }
    return 1;
}
