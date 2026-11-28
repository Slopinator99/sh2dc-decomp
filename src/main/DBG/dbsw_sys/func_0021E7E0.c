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
M2C_UNK func_001D1510();
s32 func_00243D40();
extern M2C_UNK D_003C8528;
extern M2C_UNK D_003C8530;
extern M2C_UNK D_003C8538;
extern M2C_UNK D_003C8540;
extern M2C_UNK D_003C8548;
extern M2C_UNK D_003C8550;
extern M2C_UNK D_003C8558;

void func_0021E7E0(void) {
    M2C_UNK saved_reg_s0;
    M2C_UNK *var_s0;
    u32 temp_a0;

    var_s0 = (int *)(saved_reg_s0);
    temp_a0 = func_00243D40() & 0xFF;
    switch (temp_a0) {
    case 0:
        var_s0 = &D_003C8528;
        break;
    case 1:
        var_s0 = &D_003C8530;
        break;
    case 2:
        var_s0 = &D_003C8538;
        break;
    case 3:
        var_s0 = &D_003C8540;
        break;
    case 4:
        var_s0 = &D_003C8548;
        break;
    case 5:
        var_s0 = &D_003C8550;
        break;
    }
    func_001D1510(&D_003C8558, var_s0);
}
