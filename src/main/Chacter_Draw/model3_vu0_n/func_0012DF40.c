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
M2C_UNK func_0012B800();
M2C_UNK func_0012B8F0();
M2C_UNK func_0012C490();
M2C_UNK func_0012C9C0();
M2C_UNK func_0012C9F0();
M2C_UNK func_0012CA60();
M2C_UNK func_0012DE10();

void func_0012DF40(s32 arg0, s8 *arg1, s32 arg2) {
    s32 temp_s2;
    s32 *var_s3;
    s32 var_s4;
    s32 *temp_s5;

    temp_s2 = M2C_FIELD(arg1, s32 *, 0x28);
    var_s3 = (int *)(arg1 + M2C_FIELD(arg1, s32 *, 0x2C));
    if (temp_s2 != 0) {
        func_0012B800();
        func_0012B8F0();
        func_0012C490(var_s3);
        func_0012C9C0();
        func_0012CA60();
        for (var_s4 = 1; var_s4 < temp_s2; var_s4++) {
            temp_s5 = (s32 *)((s8 *)var_s3 + *var_s3);
            func_0012C490(temp_s5);
            func_0012C9F0();
            func_0012C9C0();
            func_0012DE10(arg0, var_s3, arg2);
            var_s3 = temp_s5;
        }
        func_0012C9F0();
        func_0012DE10(arg0, var_s3, arg2);
    }
}
