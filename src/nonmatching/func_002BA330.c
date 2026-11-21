/* CC: ee-gcc -O2 -G8 */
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
s32 func_002B75C0();
M2C_UNK func_002B7690();
s32 func_002B7720();
M2C_UNK func_002BA038();

s32 func_002BA330(s8 *arg0, s32 arg1, s32 arg2) {
    s32 var_s2;
    s32 var_s3;
    s32 var_v1;
    s8 *temp_s0;

    var_s3 = 0;
    temp_s0 = M2C_FIELD(arg0, s8 **, 0x40);
    if ((arg2 == -1) || (arg1 < arg2)) {
        if (M2C_FIELD(temp_s0, s32 *, 8) == 0) {
            M2C_FIELD(arg0, s32 *, 8) = 0;
            M2C_FIELD(temp_s0, s32 *, 8) = 1;
        }
        var_v1 = 0;
        if (func_002B7720(temp_s0, 0) != 0) {
            var_v1 = func_002B75C0(temp_s0) != 0;
        }
        var_s2 = var_v1;
    } else {
        var_s3 = 1;
        var_s2 = func_002B7720(temp_s0, 0);
        func_002BA038(arg0);
    }
    func_002B7690(temp_s0, M2C_FIELD(temp_s0, s32 *, 0x118), M2C_FIELD(temp_s0, s32 *, 4));
    if ((M2C_FIELD(temp_s0, s32 *, 0x174) != 3) && (var_s3 == 0)) {
        M2C_FIELD(temp_s0, s32 *, 0x120) = M2C_FIELD(temp_s0, s32 *, 0x120) == 0;
    }
    M2C_FIELD(arg0, s32 *, 8) = M2C_FIELD(temp_s0, s32 *, 0x118) - M2C_FIELD(temp_s0, s32 *, 0xAC);
    if (M2C_FIELD(temp_s0, s32 *, 0x120) == 0) {
        M2C_FIELD(temp_s0, s32 *, 0x118) = M2C_FIELD(temp_s0, s32 *, 0x118) + 1;
        M2C_FIELD(temp_s0, s32 *, 4) = M2C_FIELD(temp_s0, s32 *, 4) + 1;
    }
    return var_s2;
}
