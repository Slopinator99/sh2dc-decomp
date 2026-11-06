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
s32 func_00264840();
s32 func_002648A0();
extern M2C_UNK D_0039F510;
extern M2C_UNK D_0039F520;
extern M2C_UNK D_0039F530;

s32 func_00264960(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v1;
    s32 var_t0;

    var_t0 = 0;
    temp_v1 = arg0 * 4;
    if (((arg1 != *(&D_0039F510 + temp_v1)) || (*(&D_0039F520 + temp_v1) != arg2) || (*(&D_0039F530 + temp_v1) != arg3)) && (func_00264840(arg0) != 0)) {
        var_t0 = 1;
    }
    if ((arg1 != 0) && (M2C_ERROR(/* Read from unset register $a2 */) != 0) && (M2C_ERROR(/* Read from unset register $a3 */) > 0) && (func_002648A0(arg0, arg1) != 0)) {
        var_t0 += 2;
    }
    return var_t0;
}
