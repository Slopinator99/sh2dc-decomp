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
s64 func_0013E6E0();
s64 func_00142030();
s64 func_00218710();

s32 func_0013F020(s32 arg0) {
    s64 temp_a1;
    s64 var_a2;

    var_a2 = 1;
    temp_a1 = (arg0 << 0x30) >> 0x30;
    switch (temp_a1) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        var_a2 = (func_00142030(temp_a1, 1) << 0x30) >> 0x30;
        break;
    case 6:
        var_a2 = (func_0013E6E0(temp_a1, 1) << 0x30) >> 0x30;
        break;
    case 7:
        var_a2 = (func_00218710(temp_a1, 1) << 0x30) >> 0x30;
        break;
    }
    return var_a2 & 0xFFFF;
}
