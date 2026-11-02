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
M2C_UNK func_001EA410();
M2C_UNK func_002A92A0();
M2C_UNK func_002AB970();
s32 func_002ABFE0();
extern M2C_UNK D_003C3180;
extern M2C_UNK D_010F13E0;
extern s32 D_010F1404;
extern M2C_UNK D_FFFF;

s32 func_00197940(void) {
    M2C_UNK *temp_v0;
    M2C_UNK *var_v1;

    func_002AB970(0);
loop_1:
    if (func_002ABFE0(&D_010F13E0, 0x15, 0) < 0) {
        func_001EA410(&D_003C3180);
loop_3:
        goto loop_3;
    }
    if (D_010F1404 == 0) {
        var_v1 = &D_FFFF;
        do {
            temp_v0 = var_v1;
        } while (temp_v0 != NULL);
        goto loop_1;
    }
    func_002A92A0(0);
    return 0;
}
