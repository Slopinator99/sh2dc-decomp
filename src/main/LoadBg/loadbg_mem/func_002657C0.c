/* _loadBgMem_SearchUnitC (src/LoadBg/loadbg_mem.c, beta debug symbols, exact) */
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
s32 func_00265450();

s8 *func_002657C0(s8 *arg0, s32 arg1, s32 arg2) {
    s8 *var_s0;

    if (arg0 == NULL) {
        return NULL;
    }
    if (arg1 == 0) {
        return NULL;
    }
    var_s0 = M2C_FIELD(arg0, s8 **, 0x10);
    while (var_s0 != NULL) {
        if (func_00265450(var_s0, arg1, arg2) == 1) {
            break;
        }
        var_s0 = M2C_FIELD(var_s0, s8 **, 0xC);
    }
    return var_s0;
}
