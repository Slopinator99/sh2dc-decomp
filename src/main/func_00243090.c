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
extern M2C_UNK D_003C8C30;
extern M2C_UNK D_003C8C50;
extern M2C_UNK D_003C8C70;
extern M2C_UNK D_003C8C90;
extern M2C_UNK D_003C8CB0;
extern M2C_UNK D_003C8CD0;
extern M2C_UNK D_003C8CF0;
extern M2C_UNK D_003C8D20;
extern M2C_UNK D_003C8D50;
extern M2C_UNK D_003C8D80;
extern M2C_UNK D_003C8DA0;
extern M2C_UNK D_003C8DC0;
extern M2C_UNK D_003C8DE0;
extern M2C_UNK D_003C8E00;
extern M2C_UNK D_003C8E20;
extern M2C_UNK D_003C8E40;
extern M2C_UNK D_003C8E60;

M2C_UNK *func_00243090(u32 arg0) {
    M2C_UNK *var_v0;

    var_v0 = NULL;
    switch (arg0) {
    case 0:
        return &D_003C8C30;
    case 2:
        return &D_003C8C50;
    case 3:
        return &D_003C8C70;
    case 4:
        return &D_003C8C90;
    case 5:
        return &D_003C8CB0;
    case 6:
        return &D_003C8CD0;
    case 7:
        return &D_003C8CF0;
    case 8:
        return &D_003C8D20;
    case 9:
        return &D_003C8D50;
    case 10:
        return &D_003C8D80;
    case 11:
        return &D_003C8DA0;
    case 12:
        return &D_003C8DC0;
    case 13:
        return &D_003C8DE0;
    case 14:
        return &D_003C8E00;
    case 15:
        return &D_003C8E20;
    case 16:
        return &D_003C8E40;
    case 17:
        var_v0 = &D_003C8E60;
        
    default:
        return var_v0;
    }
}
