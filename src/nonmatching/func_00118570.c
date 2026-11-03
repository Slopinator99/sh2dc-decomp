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
M2C_UNK lower_lround_3d_nata();
M2C_UNK PlayerSpeedDownToStand();
extern u8 D_003FFAAD;
extern f32 D_003FFBF4;
extern u8 D_003FFC0A;
extern u8 D_003FFCAC;
extern f32 D_003FFD48;

void lower_lround_3d(void *arg0) {
    f32 sp2C;
    f32 var_f1;

    if (D_003FFCAC == 8) {
        lower_lround_3d_nata(&sp2C);
    } else {
        switch (D_003FFC0A) {
        case 1:
            sp2C = 2.4f * D_003FFBF4;
            break;
        case 0:
            sp2C = -2.4f;
            break;
        }
        if (D_003FFAAD != 0) {
            sp2C *= 1.5f;
        }
    }
    PlayerSpeedDownToStand(arg0);
    var_f1 = M2C_FIELD(arg0, f32 *, 0x34) + (sp2C * D_003FFD48);
    if (!(var_f1 <= 3.1415927f)) {
        var_f1 -= 6.2831855f;
    } else if (var_f1 < -3.1415927f) {
        var_f1 += 6.2831855f;
    }
    M2C_FIELD(arg0, f32 *, 0x34) = var_f1;
}
