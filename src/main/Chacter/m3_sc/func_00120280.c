/* shCharacterExecFunctionAll (src/Chacter/m3_sc.c, beta debug symbols, exact) */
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
M2C_UNK shCharacterUpdateAll();
extern void *D_00406594;

void shCharacterExecFunctionAll(void) {
    M2C_UNK (*temp_v0)(void *);
    void *temp_s0;
    void *var_a0;

    var_a0 = D_00406594;
    while (var_a0 != NULL) {
        temp_s0 = M2C_FIELD(var_a0, void **, 0x1DC);
        temp_v0 = M2C_FIELD(var_a0, M2C_UNK (**)(void *), 0x1D0);
        if (temp_v0 != NULL) {
            temp_v0(var_a0);
        }
        var_a0 = temp_s0;
    }
    shCharacterUpdateAll(var_a0);
}
