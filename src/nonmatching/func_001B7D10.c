/* CFLAGS: -O2,s */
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
M2C_UNK func_001B7760();
extern s8 *D_003FF780;
extern f32 D_01137BA4;
extern M2C_UNK D_01137C6C;
extern s32 D_01137C8C;

s32 func_001B7D10(s32 arg0) {
    f32 temp_f0;
    f32 temp_f1;
    s32 var_v0;

    if ((arg0 != 1) && (arg0 != 2) && (arg0 != 3)) {
        return 0;
    }
    if (*(&D_01137C6C + (arg0 * 2)) == 0) {
        return 0;
    }
    func_001B7760(arg0);
    if (arg0 == 1) {
        M2C_FIELD(D_003FF780, f32 *, 0x164) = M2C_FIELD(D_003FF780, f32 *, 0x164) + (0.25f * M2C_FIELD(D_003FF780, f32 *, 0x168));
    } else if (arg0 == 2) {
        M2C_FIELD(D_003FF780, f32 *, 0x164) = M2C_FIELD(D_003FF780, f32 *, 0x164) + (0.5f * M2C_FIELD(D_003FF780, f32 *, 0x168));
    } else {
        M2C_FIELD(D_003FF780, f32 *, 0x164) = M2C_FIELD(D_003FF780, f32 *, 0x164) + M2C_FIELD(D_003FF780, f32 *, 0x168);
        D_01137C8C = 0x44160000;
    }
    temp_f0 = M2C_FIELD(D_003FF780, f32 *, 0x164);
    temp_f1 = M2C_FIELD(D_003FF780, f32 *, 0x168);
    var_v0 = 1;
    if (temp_f0 <= temp_f1) {
        var_v0 = 0;
    }
    if (var_v0 != 0) {
        D_01137BA4 += (temp_f0 - temp_f1) / temp_f1;
        M2C_FIELD(D_003FF780, f32 *, 0x164) = M2C_FIELD(D_003FF780, f32 *, 0x168);
    }
    return 1;
}
