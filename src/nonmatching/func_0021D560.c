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
unsigned int func_0021D560(unsigned int Handle, unsigned int EventID, float Value);
unsigned int func_0021D5D0();
extern M2C_UNK D_011F1EC0;

u32 func_0021D560(u32 Handle, u32 EventID, f32 Value) {
    f32 sp28;
    u32 sp24;
    u32 sp20;
    u32 var_s0;

    var_s0 = 0;
    M2C_FIELD(&sp20, s64 *, 0) = M2C_FIELD(&D_011F1EC0, s64 *, 0);
    M2C_FIELD(&sp20, f32 *, 8) = M2C_FIELD(&D_011F1EC0, f32 *, 8);
    sp20 = Handle;
    sp24 = EventID;
    sp28 = Value;
    if (func_0021D5D0(&sp20) != 0) {
        var_s0 = 1;
    }
    return var_s0;
}
