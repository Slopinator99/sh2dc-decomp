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
s32 func_0025D940();
extern s32 D_0064FA64;
extern M2C_UNK D_0064FA68;
extern M2C_UNK D_0064FAE8;
extern M2C_UNK D_0064FB68;
extern M2C_UNK D_0064FBE8;
extern M2C_UNK D_0064FC68;
extern M2C_UNK D_0064FCE8;

void func_00182560(void) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_s3;
    s32 var_s0;
    s8 *temp_s1;
    s8 *temp_s2;

    var_s0 = 0;
    while (var_s0 < D_0064FA64) {
        temp_s3 = var_s0 * 4;
        temp_s1 = (signed char *)(*(&D_0064FAE8 + temp_s3));
        temp_s2 = (signed char *)(*(&D_0064FA68 + temp_s3));
        temp_a0 = M2C_FIELD(temp_s1, s32 *, 0);
        if (temp_a0 != 0) {
            *(&D_0064FB68 + temp_s3) = func_0025D940(temp_a0, M2C_FIELD(temp_s2, s32 *, 8));
        } else {
            *(&D_0064FB68 + temp_s3) = -1;
        }
        temp_a0_2 = M2C_FIELD(temp_s1, s32 *, 4);
        if (temp_a0_2 != 0) {
            *(&D_0064FBE8 + temp_s3) = func_0025D940(temp_a0_2, M2C_FIELD(temp_s2, s32 *, 0x14));
        } else {
            *(&D_0064FBE8 + temp_s3) = -1;
        }
        temp_a0_3 = M2C_FIELD(temp_s1, s32 *, 8);
        if (temp_a0_3 != 0) {
            *(&D_0064FC68 + temp_s3) = func_0025D940(temp_a0_3, M2C_FIELD(temp_s2, s32 *, 0x18));
        } else {
            *(&D_0064FC68 + temp_s3) = -1;
        }
        temp_a0_4 = M2C_FIELD(temp_s1, s32 *, 0xC);
        if (temp_a0_4 != 0) {
            *(&D_0064FCE8 + temp_s3) = func_0025D940(temp_a0_4, M2C_FIELD(temp_s2, s32 *, 0x1C));
        } else {
            *(&D_0064FCE8 + temp_s3) = -1;
        }
        var_s0 += 1;
    }
}
