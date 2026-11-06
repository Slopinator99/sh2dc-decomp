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
s32 func_001BAAB0();
s8 *func_001E9930(s32, s32);
extern s32 D_003996E0;

s32 func_0027C140(void) {
    s32 temp_a1;
    s32 temp_s1;
    s32 var_s2;
    s32 var_v0;

    temp_s1 = D_003996E0;
    if (func_001BAAB0(D_003996E0) != 0) {
        return M2C_FIELD(func_001E9930(temp_s1 & 0xFF, 1), s32 *, 0x10);
    }
    var_v0 = 0;
    var_s2 = 0;
loop_6:
    if (var_s2 >= 4) {

    } else {
        temp_a1 = M2C_FIELD(&(&D_003996E0)[var_s2], s32 *, 0x2C);
        if (temp_a1 != 0) {
            var_v0 = M2C_FIELD(func_001E9930(temp_s1 & 0xFF, temp_a1), s32 *, 0x10);
            if (var_v0 == 0) {
                var_s2 += 1;
                goto loop_6;
            }
        }
    }
    return var_v0;
}
