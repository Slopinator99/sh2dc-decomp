/* shSd3dCall (src/sound/sh_sd_call.c, beta debug symbols, exact) */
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
int func_00198120(int call, int arg1, int arg2, float arg3, float arg4);
int func_00287000();
int func_00287030();
int func_002871F0();
int func_002873C0(int i0, int i1, int i2, float f0, float f1);

s32 func_002873C0(s32 i0, s32 i1, s32 i2, f32 f0, f32 f1) {
    s32 temp_s0;

    if (func_002871F0(0) == 0) {
        return 0;
    }
    func_00287000();
    temp_s0 = func_00198120(i0, i1, i2, f0, f1);
    func_00287030();
    return temp_s0;
}
