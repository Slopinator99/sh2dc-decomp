/* _loadBgMAP_Replace (src/LoadBg/loadbg_map.c, beta debug symbols, exact) */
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
s32 func_00264B80();
s32 func_00264C50();
extern s32 D_0039F560[];
extern void *D_0039F57C[];
extern void *D_0039F598[];

s32 func_00264D50(s32 arg0, s32 arg1, void *arg2, void *arg3) {
    s32 var_s0;

    var_s0 = 0;
    if (((arg1 != D_0039F560[arg0]) || (D_0039F57C[arg0] != arg2) || (D_0039F598[arg0] != arg3)) && (func_00264B80(arg0) != 0)) {
        var_s0 += 1;
    }
    if ((arg1 != 0) && (func_00264C50(arg0, arg1, arg2, arg3) != 0)) {
        var_s0 += 2;
    }
    return var_s0;
}
