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
s8 *func_0024DA00(s32 arg0) {
    f32 var_f0;
    s8 *var_v0;
    s8 *temp_a1;
        s8 *temp_v1;
    u32 var_a2;
            f32 temp_f1;

    var_v0 = NULL;
    var_f0 = 0.0f;
    var_a2 = 0;
    ;
    ;
    ;
    ;
    ;
    while (var_a2 < 4) {
        temp_v1 = (signed char *)(arg0 + (var_a2 * 0x54));
        temp_a1 = temp_v1 + 0x1C;
        if (M2C_FIELD(temp_v1, u32 *, 0x1C) != 0) {
            temp_f1 = M2C_FIELD(temp_a1, f32 *, 0x44);
            if (var_f0 < temp_f1) {
                var_f0 = temp_f1;
                var_v0 = temp_a1;
            }
        }
        ;
        ;
        var_a2 += 1;
        ;
        ;
        ;
    }
    return var_v0;
}
