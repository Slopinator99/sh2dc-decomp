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
M2C_UNK func_001C6B10();
s32 func_0025DA40();
extern s32 D_003A7E88;
extern s32 D_003A7E8C;
extern s32 D_003A7E90;

s32 func_002820B0(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_s0; /* returned unset when D_003A7E88 is 0, as in the original */

    if (D_003A7E88 != 0) {
        var_s0 = D_003A7E8C - D_003A7E90;
        if (var_s0 <= 0) {
            return -1;
        }
        var_s0 = arg1;
        do {
            temp_v0 = func_0025DA40(D_003A7E88, arg0, D_003A7E90, arg1);
        } while (temp_v0 == -1);
        func_001C6B10(0, temp_v0);
        D_003A7E90 += arg1;
    }
    return var_s0;
}
