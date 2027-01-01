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

M2C_UNK *func_00243090(u32 arg0) {
    M2C_UNK *var_v0;

    var_v0 = NULL;
    switch (arg0) {
    case 0:
        return (M2C_UNK *)"display map-info.";
    case 2:
        return (M2C_UNK *)"display map-global-id.";
    case 3:
        return (M2C_UNK *)"display ref-pos.";
    case 4:
        return (M2C_UNK *)"display room-name.";
    case 5:
        return (M2C_UNK *)"display room-info.";
    case 6:
        return (M2C_UNK *)"display map-block.";
    case 7:
        return (M2C_UNK *)"wide-screen for display map-block.";
    case 8:
        return (M2C_UNK *)"full-screen for display map-block.";
    case 9:
        return (M2C_UNK *)"display current position marker on map-block.";
    case 10:
        return (M2C_UNK *)"init map 0 if no clear-flag.";
    case 11:
        return (M2C_UNK *)"map 0 clear-flag.";
    case 12:
        return (M2C_UNK *)"init map 1 if no clear-flag.";
    case 13:
        return (M2C_UNK *)"map 1 clear-flag.";
    case 14:
        return (M2C_UNK *)"init map 2 if no clear-flag.";
    case 15:
        return (M2C_UNK *)"map 2 clear-flag.";
    case 16:
        return (M2C_UNK *)"init map 3 if no clear-flag.";
    case 17:
        var_v0 = (M2C_UNK *)"map 3 clear-flag.";
        
    default:
        return var_v0;
    }
}
