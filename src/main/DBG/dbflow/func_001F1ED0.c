/* dbFlowCheck (src/DBG/dbflow.c, beta debug symbols, exact) */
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
M2C_UNK func_001EA410();
extern M2C_UNK *D_011C16D0;
extern s64 D_011C16D8;
extern s64 D_011C16E0;
extern s64 D_011C16E8;
extern u64 D_011C16F0;

s32 dbFlowCheck(void) {
    M2C_UNK *var_a1;
    s32 var_s0;
    u64 temp_v0;

    var_s0 = 1;
    var_a1 = D_011C16D0;
    if (var_a1 != NULL) {
        if (D_011C16E0 == D_011C16D8) {
            if (D_011C16E8 != D_011C16D8) {
                temp_v0 = D_011C16F0 + 1;
                D_011C16F0 = temp_v0;
                if (temp_v0 >= 0x78) {
                    if (var_a1 == NULL) {
                        var_a1 = (M2C_UNK *)"(unknown)";
                    }
                    func_001EA410((M2C_UNK *)"dbflow.c:54> warning!! flow stopped after `%s'\n", var_a1);
                    D_011C16E8 = D_011C16D8;
                }
            }
            var_s0 = 0;
        } else {
            if (D_011C16E0 == D_011C16E8) {
                if (var_a1 == NULL) {
                    var_a1 = (M2C_UNK *)"(unknown)";
                }
                func_001EA410((M2C_UNK *)"dbflow.c:76> reach at `%s'\n", var_a1);
            }
            D_011C16F0 = 0;
        }
        D_011C16E0 = D_011C16D8;
    }
    return var_s0;
}
