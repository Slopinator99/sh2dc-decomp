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
M2C_UNK func_0011F8E0();
M2C_UNK func_00144790();
extern s8 *D_00406594;

s32 func_001D16A0(s8 *arg0, s64 arg1, s64 arg2) {
    s16 temp_a0;
    s32 var_a3;
    s8 *var_s0;

    var_a3 = 0;
    if (arg0 != NULL) {
        var_s0 = arg0;
    } else {
        var_s0 = D_00406594;
loop_7:
        if (var_s0 != NULL) {
            if ((M2C_FIELD(var_s0, s16 *, 0x10) == ((arg1 << 0x30) >> 0x30)) && (M2C_FIELD(var_s0, s16 *, 0x12) == ((arg2 << 0x30) >> 0x30))) {
                var_a3 = 1;
            } else {
                var_s0 = M2C_FIELD(var_s0, s8 **, 0x1DC);
                goto loop_7;
            }
        }
        if (var_a3 == 0) {
            var_s0 = NULL;
        }
    }
    if (var_s0 == NULL) {
        return 0;
    }
    temp_a0 = M2C_FIELD(var_s0, s16 *, 0x10);
    if (((temp_a0 >> 8) == 2) || (temp_a0 == 0x421)) {
        func_00144790(M2C_FIELD(var_s0, s32 *, 0x1E4), var_a3);
    }
    func_0011F8E0(var_s0);
    return 1;
}
