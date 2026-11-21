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
M2C_UNK func_001278A0();
s32 func_00127940();
M2C_UNK func_002A9918();

void func_001277C0(s8 *arg0) {
    s32 temp_s0;
    s32 temp_s1;
    s32 var_s2;
    s32 var_s3;
    s32 temp_s4;

    temp_s0 = M2C_FIELD(arg0, s32 *, 4);
    temp_s1 = M2C_FIELD(arg0, s32 *, 0);
    for (var_s2 = M2C_FIELD(arg0, s32 *, 0x10) - 1; var_s2 >= 0; var_s2--) {
        for (var_s3 = func_00127940(temp_s1 + (var_s2 * 0x10)); var_s3 != 0; var_s3 = temp_s4) {
            temp_s4 = func_00127940(var_s3);
            func_001278A0(temp_s0, var_s3);
        }
    }
    func_002A9918(temp_s0, temp_s0 + (M2C_FIELD(arg0, s32 *, 0x14) * 0x10));
}
