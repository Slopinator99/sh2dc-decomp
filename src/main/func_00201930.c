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
s32 func_00107E80();
s32 func_001D1100(s32, u64);
f32 func_00206960();
extern f32 D_003FFC74;
extern u8 D_01236254;

void func_00201930(void) {
    f32 temp_f0;
    f32 temp_f20;
    f32 var_f21;

    var_f21 = 0.0f;
    temp_f20 = func_00206960();
    if (func_001D1100(0, 0x01000000ULL << 32) != 0) {
        var_f21 += temp_f20;
    }
    if (func_001D1100(0, 0x02000000ULL << 32) != 0) {
        var_f21 += temp_f20;
    }
    if (func_001D1100(0, 4ULL << 32) != 0) {
        var_f21 += temp_f20;
    }
    if (func_001D1100(0, 8ULL << 32) != 0) {
        var_f21 += temp_f20;
    }
    if (func_001D1100(0, 1ULL << 32) != 0) {
        var_f21 += temp_f20;
    }
    if (func_001D1100(0, 2ULL << 32) != 0) {
        var_f21 += temp_f20;
    }
    if (func_001D1100(0, 4ULL << 32) != 0) {
        var_f21 += temp_f20;
    }
    if (func_001D1100(0, 0x08000000ULL << 32) != 0) {
        var_f21 += temp_f20;
    }
    if (func_001D1100(0, 0x04000000ULL << 32) != 0) {
        var_f21 += temp_f20;
    }
    if (func_00107E80(2) != 0) {
        var_f21 += temp_f20;
    }
    if (func_00107E80(4) != 0) {
        var_f21 += temp_f20;
    }
    if (func_00107E80(6) != 0) {
        var_f21 += temp_f20;
    }
    if (func_00107E80(8) != 0) {
        var_f21 += temp_f20;
    }
    if (D_01236254 == 0) {
        var_f21 += temp_f20;
    }
    if (var_f21) {
        temp_f0 = D_003FFC74 - var_f21;
        D_003FFC74 = temp_f0;
        if (temp_f0 < 0.0f) {
            D_003FFC74 = 0.0f;
        }
    }
}
