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
M2C_UNK func_00264370();
M2C_UNK func_002646E0();
M2C_UNK func_00264A20();
M2C_UNK func_00264F50();
s32 func_00266080();
extern s32 D_0120D9C0;
extern s8 *D_0120DF10;

s32 func_00262C40(s8 *arg0, s32 *arg1) {
    s32 temp_s1;
    s32 var_s3;
    s32 var_s6;
    s8 *temp_s0;
    s8 *var_s2;

    var_s2 = NULL;
    temp_s0 = D_0120DF10;
    temp_s1 = func_00266080(D_0120D9C0);
    if (temp_s0 != NULL) {
        var_s2 = M2C_FIELD(temp_s0, s8 **, 0xC);
    }
    var_s3 = 0;
loop_28:
    if (var_s3 < 5) {
        if (var_s3 == 4) {
            if (((M2C_FIELD(arg0, s32 *, 0) >> 0x10) & 0xFFFF) == 5) {
                var_s6 = M2C_FIELD(arg0, s32 *, 0xC) + 1;
            } else {
                var_s6 = 0;
            }
        } else {
            var_s6 = *(arg0 + (var_s3 * 4));
        }
        if ((temp_s0 == NULL) || (*arg1 == 0) || (temp_s1 > 0) || !(var_s6 & 0xFFFF)) {
            if (var_s3 < 4) {
                func_00264370(var_s3, 0, 0, 0);
            }
            if (var_s3 < 4) {
                func_002646E0(var_s3, 0, 0, 0);
            }
            if (var_s3 < 4) {
                func_00264A20(var_s3, 0, 0, 0);
            }
            func_00264F50(var_s3, 0, 0, 0);
            if (temp_s0 != NULL) {
                var_s2 += 0x40;
            }
        } else {
            if (var_s3 < 4) {
                func_00264370(var_s3, var_s6, M2C_FIELD(var_s2, s32 *, 0xC), M2C_FIELD(var_s2, s32 *, 8));
            }
            if (var_s3 < 4) {
                func_002646E0(var_s3, var_s6, M2C_FIELD(var_s2, s32 *, 0x1C), M2C_FIELD(var_s2, s32 *, 0x18));
            }
            if (var_s3 < 4) {
                func_00264A20(var_s3, var_s6, M2C_FIELD(var_s2, s32 *, 0x2C), M2C_FIELD(var_s2, s32 *, 0x28));
            }
            func_00264F50(var_s3, var_s6, M2C_FIELD(var_s2, s32 *, 0x3C), M2C_FIELD(var_s2, s32 *, 0x38));
            var_s2 += 0x40;
        }
        var_s3 += 1;
        goto loop_28;
    }
    return temp_s1;
}
