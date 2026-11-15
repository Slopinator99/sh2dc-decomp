/* loadBgAll_SetCheckRequestOutdoor2x2 (src/LoadBg/loadbg_all.c, beta debug symbols, align) */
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
M2C_UNK func_002624B0();
extern s8 *D_0120E010;

s32 func_00263480(void) {
    s8 **var_s0;
    s32 var_s1;
    s8 *temp_v1;

    var_s1 = 0;
    var_s0 = &D_0120E010;
    while ((temp_v1 = *var_s0) != NULL) {
        if (M2C_FIELD(temp_v1, f32 *, 0x10) < 2.5e7f) {
            var_s1 += 1;
            func_002624B0(var_s1, 0, M2C_FIELD(temp_v1, s32 *, 4), M2C_FIELD(temp_v1, s32 *, 8), M2C_FIELD(temp_v1, s32 *, 0));
        }
        var_s0 += 1;
    }
    return var_s1;
}
