/* CFLAGS: -O1,p */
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
s32 func_001E9E10();
s32 func_001E9E20();
s32 func_002A8E40();
M2C_UNK func_002A9030();
extern M2C_UNK func_00190120;

s32 func_00190590(s8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_s1;
    s32 var_s2;
    s32 var_v0;

    var_v0 = arg1 >> 4;
    if (arg1 < 0) {
        var_v0 = (arg1 + 0xF) >> 4;
    }
    temp_v0 = var_v0 - 8;
    if (temp_v0 <= 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = temp_v0;
    M2C_FIELD(arg0, s8 **, 0x14) = arg0 + 0x80;
    var_s1 = -1;
    var_s2 = -1;
    temp_v0_2 = func_001E9E20(0, 1, 0);
    if (temp_v0_2 != -1) {
        var_s1 = func_001E9E20(0, 1, 0);
        if (var_s1 != -1) {
            var_s2 = func_001E9E20(0, 0x100, 0);
            if (var_s2 != -1) {
                M2C_FIELD(arg0, s32 *, 0) = temp_v0_2;
                M2C_FIELD(arg0, s32 *, 4) = var_s1;
                M2C_FIELD(arg0, s32 *, 8) = var_s2;
                temp_v0_3 = func_001E9E10(&func_00190120, arg2, arg3, M2C_ERROR(/* Read from unset register $t0 */));
                if (temp_v0_3 != -1) {
                    M2C_FIELD(arg0, s32 *, 0xC) = temp_v0_3;
                    M2C_FIELD(arg0, s32 *, 0x38) = 0;
                    M2C_FIELD(arg0, s32 *, 0x28) = 0;
                    M2C_FIELD(arg0, s32 *, 0x2C) = -1;
                    M2C_FIELD(arg0, s32 *, 0x18) = 0;
                    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
                    M2C_FIELD(arg0, s32 *, 0x20) = 0;
                    M2C_FIELD(arg0, s32 *, 0x24) = 0;
                    M2C_FIELD(arg0, s32 *, 0x30) = 0;
                    M2C_FIELD(arg0, s32 *, 0x34) = 0;
                    if (func_002A8E40(temp_v0_3, arg0) != -1) {
                        return 1;
                    }
                }
            }
        }
    }
    if (temp_v0_2 != -1) {
        func_002A9030(temp_v0_2);
    }
    if (var_s1 != -1) {
        func_002A9030(var_s1);
    }
    if (var_s2 != -1) {
        func_002A9030(var_s2);
    }
    return 0;
}
