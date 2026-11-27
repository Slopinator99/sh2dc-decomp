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
f32 func_00140830();

void func_0021BC90(s32 arg0) {
    f32 temp_f0;
    s32 temp_s1;
    s32 var_a0;
    s32 var_s0;
    s8 *temp_v1;

    var_a0 = arg0;
    temp_s1 = var_a0;
    if (temp_s1 != 0) {
        var_s0 = 0;
        while (var_s0 < 2) {
            temp_f0 = func_00140830(var_a0);
            temp_v1 = (signed char *)((u8 *)(var_s0 * 0x60) + (u32)temp_s1);
            var_a0 = (int)(temp_v1 + 0x90);
            M2C_FIELD(temp_v1, f32 *, 0x90) = M2C_FIELD(temp_v1, f32 *, 0x90) + temp_f0;
            if (!(M2C_FIELD(temp_v1, f32 *, 0x90) <= M2C_FIELD(temp_v1, f32 *, 0x94))) {
                M2C_FIELD(temp_v1, f32 *, 0x90) = 0.0f;
            }
            var_s0 += 1;
        }
    }
}
