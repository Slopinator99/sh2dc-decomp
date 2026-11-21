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
f32 func_0021C8A0();
void func_0021D090(int, int, float);
s32 func_0021D380(void *, f32);
s32 func_0021D3E0(void *, f32);

void func_0021C320(s8 *arg0) {
    f32 temp_f0;
    f32 temp_f20;
    f32 temp_f21;
    f32 var_f12;
    s32 temp_s2;
    s32 temp_s2_2;
    s32 temp_v0;
    s32 var_s2;
    s32 var_v0;
    s8 *temp_s1;
    s8 *temp_s1_2;

    temp_s1 = arg0 + 0x1C;
    temp_f20 = M2C_FIELD(arg0, f32 *, 0x10);
    temp_s2 = func_0021D3E0(temp_s1, temp_f20);
    temp_v0 = func_0021D380(temp_s1, temp_f20);
    if ((temp_s2 != -1) && (temp_v0 != -1)) {
        temp_s1_2 = (signed char *)(M2C_FIELD(temp_s1, s32 *, 4) + (temp_s2 * 8));
        var_s2 = 0;
        if (M2C_FIELD(temp_s1_2, u8 *, 5) != 0) {
            var_s2 = (M2C_FIELD(temp_s1_2, u8 *, 4) == 0) ? 0 : 1;
        } else {
            temp_f21 = M2C_FIELD(temp_s1_2, f32 *, 0);
            temp_f0 = temp_f21 + func_0021C8A0();
            if ((temp_f21 <= temp_f20) && (temp_f20 < temp_f0)) {
                var_s2 = (M2C_FIELD(temp_s1_2, u8 *, 4) == 0) ? 0 : 1;
            }
        }
        if (!(M2C_FIELD(arg0, f32 *, 0x18) <= 0.0f)) {
            var_v0 = 1;
        } else {
            var_v0 = 0;
        }
        temp_s2_2 = var_s2 * var_v0;
        if (temp_s2_2 >= 0) {
            var_f12 = temp_s2_2;
        } else {
            var_f12 = 2.0f * ((temp_s2_2 >> 1) | (temp_s2_2 & 1));
        }
        func_0021D090(M2C_FIELD(arg0, u16 *, 2), 0, var_f12);
    }
}
