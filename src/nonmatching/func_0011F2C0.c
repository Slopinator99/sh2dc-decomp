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
M2C_UNK func_00298670();
extern M2C_UNK D_003FFD90;
extern M2C_UNK *D_00406590;

void func_0011F2C0(void) {
    M2C_UNK *var_a0;
    s32 var_a1;
    s32 var_a1_2;

    func_00298670(&D_003FFD90, 0, 0x6810);
    var_a0 = &D_003FFD90;
    D_00406590 = &D_003FFD90;
    var_a1 = 0;
loop_2:
    if (var_a1 < 0x1F) {
        M2C_FIELD(var_a0, s8 **, 0x1DC) = (signed char *)(var_a0 + 0x340);
        var_a1 += 1;
        var_a0 += 0x340;
        goto loop_2;
    }
    M2C_FIELD(var_a0, s8 **, 0x1DC) = NULL;
    var_a1_2 = 0;
loop_5:
    if (var_a1_2 < 0x20) {
        *(&D_003FFD90 + (var_a1_2 * 0x340)) = var_a1_2;
        var_a1_2 += 1;
        goto loop_5;
    }
}
