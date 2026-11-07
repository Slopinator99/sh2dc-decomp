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
M2C_UNK func_0014ABF0();
extern M2C_UNK D_00588F10;

void func_0026FB50(void) {
    M2C_UNK *var_a1;
    s32 var_a2;
    s32 var_a3;

    var_a1 = &D_00588F10;
    var_a3 = 0;
    var_a2 = 0;
loop_5:
    if (var_a2 < 0x20) {
        if (M2C_FIELD(var_a1, s8 *, 0) == 0xF) {
            M2C_FIELD(var_a1, s8 *, 0) = 0;
            if (M2C_FIELD(var_a1, s8 *, 2) != 4) {
                var_a3 = 1;
            }
        }
        var_a2 += 1;
        var_a1 += 0x110;
        goto loop_5;
    }
    if (var_a3 != 0) {
        func_0014ABF0(0x49B2, var_a1, var_a2, var_a3);
    }
}
