/* CFLAGS: -O1,p */
/* Particle_Initialize (src/Effect2/hh_class_flame_03.c, beta debug symbols, exact) */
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
f32 func_002BDC20();
M2C_UNK func_002BDE38();

void func_00289410(s8 *arg0, s8 *arg1) {
    f32 var_f1;
    f32 var_f20;
    s32 temp_a0;
    s32 temp_s2;
    s32 temp_s2_2;
    s32 temp_s2_3;
    s32 temp_s2_4;
    s32 temp_s2_5;
    s32 temp_s2_6;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg1, s32 *, 0x40);
    temp_a0 = M2C_FIELD(arg1, s32 *, 0x48);
    var_f20 = 0.5f * (temp_v1 + temp_a0);
    if (M2C_FIELD(arg1, s32 *, 4) != 0) {
        var_f20 = temp_v1;
    }
    if (M2C_FIELD(arg1, s32 *, 8) != 0) {
        var_f20 = M2C_FIELD(arg1, s32 *, 0x44);
    }
    if (M2C_FIELD(arg1, s32 *, 0xC) != 0) {
        var_f20 = temp_a0;
    }
    var_f20 *= var_f20;
    temp_s2 = M2C_FIELD(arg1, s32 *, 0x40);
    M2C_FIELD(arg0, f32 *, 0) = (func_0029A248(temp_a0) % temp_s2) - (temp_s2 >> 1);
    temp_s2_2 = M2C_FIELD(arg1, s32 *, 0x44);
    M2C_FIELD(arg0, f32 *, 4) = (func_0029A248() % temp_s2_2) - (temp_s2_2 >> 1);
    temp_s2_3 = M2C_FIELD(arg1, s32 *, 0x48);
    M2C_FIELD(arg0, f32 *, 8) = (func_0029A248() % temp_s2_3) - (temp_s2_3 >> 1);
    temp_s2_4 = M2C_FIELD(arg1, s32 *, 0x30);
    M2C_FIELD(arg0, f32 *, 0x10) = (func_0029A248() % temp_s2_4) - (temp_s2_4 >> 1);
    temp_s2_5 = M2C_FIELD(arg1, s32 *, 0x34);
    M2C_FIELD(arg0, f32 *, 0x14) = (func_0029A248() % temp_s2_5) - (temp_s2_5 >> 1);
    temp_s2_6 = M2C_FIELD(arg1, s32 *, 0x38);
    M2C_FIELD(arg0, f32 *, 0x18) = (func_0029A248() % temp_s2_6) - (temp_s2_6 >> 1);
    M2C_FIELD(arg0, f32 *, 0x1C) = -2450.0f * M2C_FIELD(arg1, f32 *, 0x18);
    func_002BDE38(arg0 + 0x20, arg1 + 0x50);
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, f32 *, 0x34) = M2C_FIELD(arg1, f32 *, 0x20);
    M2C_FIELD(arg0, f32 *, 0x38) = M2C_FIELD(arg1, f32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x40) = func_0029A248() & 0x3F;
    var_f1 = func_002BDC20(arg0, arg0) / var_f20;
    {
        f32 one = 1.0f;
        if (var_f1 > one) {
            var_f1 = one;
        }
    }
    M2C_FIELD(arg0, f32 *, 0x3C) = M2C_FIELD(arg1, f32 *, 0x24) + (M2C_FIELD(arg1, f32 *, 0x28) * (1.0f - var_f1));
}
