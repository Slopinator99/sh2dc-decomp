/* _loadBgMem_CmpUnitLR (src/LoadBg/loadbg_mem.c, beta debug symbols, exact) */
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
s32 func_00265370(s8 *arg0, s8 *arg1) {
    s32 temp_v0;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v0_2;

    if (arg0 == NULL) {
        return -4;
    }
    if (arg1 == NULL) {
        return -5;
    }
    temp_v1 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_v1 == 0) {
        return (M2C_FIELD(arg1, s32 *, 0) == 0) ? 4 : 3;
    }
    temp_v0 = M2C_FIELD(arg1, s32 *, 0);
    if (temp_v0 == 0) {
        if (M2C_FIELD(arg0, s32 *, 8) < 0) {
            var_v0_2 = 2;
        } else {
            var_v0_2 = -3;
        }
        return var_v0_2;
    }
    if ((temp_v1 == temp_v0) && (M2C_FIELD(arg0, u16 *, 4) == M2C_FIELD(arg1, u16 *, 4))) {
        if (M2C_FIELD(arg0, s32 *, 8) < 0) {
            var_v0 = 1;
        } else {
            var_v0 = -2;
        }
        return var_v0;
    }
    if (M2C_FIELD(arg0, s32 *, 8) < 0) {
        return 0;
    }
    return -1;
}
