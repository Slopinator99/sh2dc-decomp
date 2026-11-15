/* init_clean (src/LoadBg/loadbg_chara.c, beta debug symbols, align) */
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
M2C_UNK func_00182BC0();
M2C_UNK func_001EA410();
M2C_UNK func_002448D0();
s32 func_00244930();
M2C_UNK func_00285B80();
s32 func_00285E50();
extern s32 D_003A8274[];
extern M2C_UNK D_003C9C70;

void func_00285BF0(void) {
    s32 temp_v0;
    s32 var_s0;

    for (var_s0 = 0; var_s0 < 2; var_s0++) {
        if ((D_003A8274[var_s0 * 4] != 0) && (func_00285E50(var_s0) != 0)) {
            temp_v0 = func_00244930(var_s0);
            if (temp_v0 != 0) {
                func_001EA410(&D_003C9C70, var_s0, temp_v0);
                func_00182BC0(temp_v0);
                func_00285B80(temp_v0);
                func_002448D0(var_s0);
            }
        }
    }
}
