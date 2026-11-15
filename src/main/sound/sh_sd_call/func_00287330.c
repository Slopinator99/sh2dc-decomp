/* CFLAGS: -O1,p */
/* shSdStat (src/sound/sh_sd_call.c, beta debug symbols, fill) */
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
s32 func_00197790();
M2C_UNK func_00287000();
M2C_UNK func_00287030();
s32 func_002871F0();
extern s32 D_012361D0;

s32 func_00287330(void) {
    s32 temp_v0;
    s32 var_s0;

    if (func_002871F0(0) == 0) {
        return 0;
    }
    func_00287000();
    temp_v0 = func_00197790();
    var_s0 = temp_v0;
    if (((temp_v0 & 0xF0) != 0x20) && !(var_s0 & 0xF)) {
        var_s0 = D_012361D0;
    }
    func_00287030();
    return var_s0;
}
