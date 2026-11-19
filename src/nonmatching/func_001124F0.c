#pragma opt_common_subs on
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
s8 *func_0011ED60(M2C_UNK, M2C_UNK);
extern s8 *D_003FF780;

void func_001124F0(s8 *arg0, s32 arg1) {
    s32 var_a0_2;
    s32 temp_v1;
    s8 *var_s0;
    s32 temp_a0;
    s32 var_a1_2;
    s8 *var_a2;
    M2C_UNK *var_a1;
    s8 *var_a0;

    var_s0 = arg0;
    var_a0 = D_003FF780;
    if (M2C_FIELD(var_a0, s32 *, 4) & 0x2000) {
        var_a0 = func_0011ED60(0x103, -1);
        if (var_a0 == NULL) {
            var_a0 = func_0011ED60(0x102, -1);
        }
        if (var_a0 == NULL) {
            var_a0 = D_003FF780;
        }
    }
    if (var_a0 != NULL) {
        var_a1 = M2C_FIELD(var_a0, M2C_UNK **, 0xA0);
        var_a0_2 = 0;
        while (var_a0_2 < arg1) {
            var_a1 = (int *)(*var_a1);
            var_a0_2 += 1;
        }
        var_a2 = (signed char *)(var_a1 + 0x10);
        var_a1_2 = 8;
        do {
            temp_a0 = M2C_FIELD(var_a2, s32 *, 0);
            temp_v1 = M2C_FIELD(var_a2, s32 *, 4);
            var_a2 += 8;
            var_a1_2 -= 1;
            M2C_FIELD(var_s0, s32 *, 0) = temp_a0;
            M2C_FIELD(var_s0, s32 *, 4) = temp_v1;
            var_s0 += 8;
        } while (var_a1_2 > 0);
    }
}
