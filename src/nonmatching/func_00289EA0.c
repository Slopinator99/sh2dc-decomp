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
s32 func_001773F0();
M2C_UNK func_001C0280();
M2C_UNK func_0029F710();

void func_00289EA0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK arg_sp0) {
    s64 sp188;
    s64 sp180;
    s64 sp178;
    s64 sp170;
    s32 sp160;
    M2C_UNK sp30;
    s32 var_v1;

    sp160 = arg3;
    sp170 = M2C_ERROR(/* Read from unset register $t0 */);
    sp178 = M2C_ERROR(/* Read from unset register $t1 */);
    sp180 = M2C_ERROR(/* Read from unset register $t2 */);
    sp188 = M2C_ERROR(/* Read from unset register $t3 */);
    if (4 >= 8) {
        var_v1 = 0;
    } else {
        var_v1 = (8 - 4) * 8;
    }
    func_0029F710(&sp30, arg0, &arg_sp0 - var_v1);
    func_001C0280(func_001773F0(&sp30), arg1, arg2, sp160);
}
