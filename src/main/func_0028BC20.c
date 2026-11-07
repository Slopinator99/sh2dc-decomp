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
s32 func_001B8E10();
extern u32 D_01137804;
extern u32 D_01137808;

s32 func_0028BC20(void) {
    s32 temp_v0;
    s32 var_s0;

    var_s0 = 0;
    temp_v0 = func_001B8E10();
    switch (temp_v0) {
    case 0xC0:
        var_s0 = (D_01137804 >> 5) & 1;
        break;
    case 0xC2:
        var_s0 = (D_01137808 >> 0xB) & 1;
        break;
    case 0xC5:
        var_s0 = (D_01137808 >> 2) & 1;
        break;
    case 0xC7:
        var_s0 = (D_01137808 >> 7) & 1;
        break;
    }
    return var_s0;
}
