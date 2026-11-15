/* CFLAGS: -O1,p */
/* ClassAssociation_DataPool_Initialize (src/Effect2/hh_class_manager.c, beta debug symbols, exact) */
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
M2C_UNK func_00298670();

s32 func_0024B730(s8 *arg0, s32 arg1) {
    s32 var_v0;
    u32 var_v1;
    s8 *temp_a0;
    s8 *temp_s0;
    s8 *var_a0;

    var_v0 = 0;
    if (arg0 != NULL) {
        temp_s0 = (signed char *)(M2C_FIELD(arg0, s32 *, 4) + (arg1 * 0x10));
        temp_a0 = M2C_FIELD(temp_s0, s8 **, 8);
        if (temp_a0 != NULL) {
            func_00298670(temp_a0, 0, M2C_FIELD(temp_s0, s32 *, 0) * M2C_FIELD(temp_s0, s32 *, 4));
            var_a0 = M2C_FIELD(temp_s0, s8 **, 8);
            var_v1 = 0;
            while (var_v1 < (M2C_FIELD(temp_s0, s32 *, 4) - 1)) {
                M2C_FIELD(var_a0, s8 **, 4) = var_a0 + M2C_FIELD(temp_s0, s32 *, 0);
                var_v1 += 1;
                var_a0 = M2C_FIELD(var_a0, s8 **, 4);
            }
            M2C_FIELD(var_a0, s8 **, 4) = NULL;
            M2C_FIELD(temp_s0, s8 **, 0xC) = M2C_FIELD(temp_s0, s8 **, 8);
            var_v0 = 1;
        }
    }
    return var_v0;
}
