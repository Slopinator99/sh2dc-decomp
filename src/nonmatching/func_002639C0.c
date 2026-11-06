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
int func_002635E0();
int func_00263930();
int func_00263980();
int func_002639C0();

s32 func_002639C0(s32 rid, s32 glb_crd, s32 *blocks, s32 *reqUnits, s32 *miss) {
    s8 sp[96];
    s32 sp6C;
    s32 sp68;
    s32 sp64;
    s32 sp50;
    s32 *temp_s0;
    s32 temp_t0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a3;
    s32 var_s2;
    s32 var_v1;

    temp_s0 = M2C_ERROR(/* Read from unset register $t0 */);
    var_v1 = 0;
loop_4:
    if (var_v1 < 4) {
        var_a3 = 0;
        temp_t0 = blocks[var_v1];
        if (temp_t0 != 0) {
            var_a3 = (glb_crd << 0x10) | temp_t0;
        }
        M2C_FIELD(((var_v1 * 4) + sp), s32 *, 0x50) = var_a3;
        var_v1 += 1;
        goto loop_4;
    }
    temp_v0 = func_00263930(rid, glb_crd);
    var_s2 = func_002635E0(temp_v0, 3, &sp68);
    temp_v0_2 = func_00263980(&sp50, &sp6C);
    if (var_s2 < temp_v0_2) {
        var_s2 = temp_v0_2;
    }
    if (sp68 < sp6C) {
        sp68 = sp6C;
    }
    if (temp_s0 != NULL) {
        *temp_s0 = sp64;
    }
    if (reqUnits != NULL) {
        *reqUnits = sp68;
    }
    if (temp_v0 != 0) {
        var_s2 += sp64;
    }
    return var_s2;
}
