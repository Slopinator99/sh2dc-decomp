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
M2C_UNK func_001275E0();
extern M2C_UNK D_0046FF00;
extern M2C_UNK D_004BFF10;
extern M2C_UNK D_004C0730;
extern M2C_UNK D_004C0734;
extern M2C_UNK D_004C0738;
extern M2C_UNK D_004C073C;
extern M2C_UNK D_004C0740;
extern M2C_UNK D_004C0744;

void func_00130100(void) {
    s32 temp_s1;
    s32 var_s0;
    s8 **temp_v1;
    s8 *temp_a0;
    s8 *temp_a2;

    var_s0 = 0;
loop_2:
    if (var_s0 < 2) {
        temp_s1 = var_s0 * 0x840;
        temp_a2 = (signed char *)(&D_004BFF10 + temp_s1);
        func_001275E0(temp_a2 + 0x800, 6, temp_a2, 6);
        temp_a0 = (signed char *)(&D_0046FF00 + (var_s0 * 0x28000));
        *(&D_004C0734 + temp_s1) = (int)(temp_a0);
        temp_v1 = (signed char **)(&D_004C0730 + temp_s1);
        *temp_v1 = temp_a0;
        *(&D_004C0738 + temp_s1) = (int)(*temp_v1 + 0x28000);
        *(&D_004C073C + temp_s1) = 0;
        *(&D_004C0740 + temp_s1) = 0;
        *(&D_004C0744 + temp_s1) = 0;
        var_s0 += 1;
        goto loop_2;
    }
}
