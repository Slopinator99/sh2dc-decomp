/* loadBgMem_CheckRequest (src/LoadBg/loadbg_mem.c, beta debug symbols, fill) */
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
s32 func_00265370();

s32 func_00266080(s8 *arg0, s32 *arg1) {
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;

    if (arg0 == NULL) {
        if (arg1 != NULL) {
            *arg1 = 1;
        }
        return 1;
    }
    var_s2 = M2C_FIELD(arg0, s32 *, 4);
    var_s0 = M2C_FIELD(arg0, s32 *, 0xC);
    var_s1 = M2C_FIELD(arg0, s32 *, 0x10);
    var_s3 = 0;
    var_s4 = 0;
    while (var_s2 > 0) {
        temp_v0 = func_00265370(var_s0, var_s1);
        switch (temp_v0) {
        case 3:
            var_s3 += 1;
            var_s4 += 1;
            break;
        case 1:
            var_s4 += 1;
            break;
        case 0:
            var_s3 += 1;
            var_s4 += 1;
            break;
        case -1:
            var_s3 += 1;
            var_s4 += 1;
            break;
        case -2:
            var_s3 += 1;
            var_s4 += 1;
            break;
        case -5:
        case -4:
        case -3:
        case 2:
        case 4:
            break;
        }
        var_s2 -= 1;
        var_s0 += 0x10;
        var_s1 += 0x10;
    }
    var_s2 = 0;
    for (var_s1 = M2C_FIELD(arg0, s32 *, 0x14); var_s1 != 0; var_s1 = M2C_FIELD(var_s1, s32 *, 0xC)) {
        var_s2++;
    }
    if (arg1 != NULL) {
        *arg1 = var_s4;
    }
    return var_s3;
}
