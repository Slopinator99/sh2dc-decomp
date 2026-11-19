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
M2C_UNK func_001300C0();
M2C_UNK func_00182CC0();
M2C_UNK func_001C6B10();
extern s32 D_0064FA50;
extern s32 D_0064FA60;
extern s32 D_0064FA64;
extern M2C_UNK D_0064FA68;
extern M2C_UNK D_0064FB68;
extern M2C_UNK D_0064FBE8;
extern M2C_UNK D_0064FC68;
extern M2C_UNK D_0064FCE8;

void func_00182710(void) {
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a1_4;
    s32 temp_s3;
    s32 var_s0;
    s32 var_s1;
    s8 *temp_s2;
    s8 *temp_v1;
    s8 *temp_v1_2;

    var_s1 = 0;
    var_s0 = 0;
    while (var_s0 < D_0064FA64) {
        temp_s3 = var_s0 * 4;
        temp_s2 = (signed char *)(*(&D_0064FA68 + temp_s3));
        temp_a1 = *(&D_0064FB68 + temp_s3);
        if (temp_a1 != -1) {
            func_001C6B10(0, temp_a1);
            temp_v1 = M2C_FIELD(temp_s2, s8 **, 0xC);
            M2C_FIELD(temp_s2, s8 **, 0x10) = temp_v1 + M2C_FIELD(temp_v1, s32 *, 0x14);
            M2C_FIELD(temp_s2, s32 *, 0) = M2C_FIELD(M2C_FIELD(temp_s2, s8 **, 0xC), s32 *, 4);
            func_00182CC0(temp_s2);
            var_s1 += 1;
        } else if (M2C_FIELD(temp_s2, s32 *, 8) != 0) {
            temp_v1_2 = M2C_FIELD(temp_s2, s8 **, 0xC);
            M2C_FIELD(temp_s2, s8 **, 0x10) = temp_v1_2 + M2C_FIELD(temp_v1_2, s32 *, 0x14);
            M2C_FIELD(temp_s2, s32 *, 0) = M2C_FIELD(M2C_FIELD(temp_s2, s8 **, 0xC), s32 *, 4);
            func_00182CC0(temp_s2, temp_a1);
        }
        temp_a1_2 = *(&D_0064FBE8 + temp_s3);
        if (temp_a1_2 != -1) {
            if (M2C_FIELD(temp_s2, s32 *, 0) == 0x800) {
                var_s1 += 1;
            }
            func_001C6B10(0, temp_a1_2);
        }
        temp_a1_3 = *(&D_0064FC68 + temp_s3);
        if (temp_a1_3 != -1) {
            func_001C6B10(0, temp_a1_3);
        }
        temp_a1_4 = *(&D_0064FCE8 + temp_s3);
        if (temp_a1_4 != -1) {
            func_001C6B10(0, temp_a1_4);
        }
        var_s0 += 1;
    }
    D_0064FA64 = 0;
    D_0064FA60 += var_s1;
    if (D_0064FA60 >= 0x35) {
        D_0064FA60 = 0x34;
    }
    if (D_0064FA50 == 0) {
        func_001300C0();
        D_0064FA50 ^= 1;
    }
}
