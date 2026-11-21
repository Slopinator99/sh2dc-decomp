/* CFLAGS: -O2,p */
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
extern u8 D_002D6EA2;
extern u8 D_002D6EA5;
extern u8 D_002D6EB0;
extern u8 D_002D6EB1;
extern u8 D_002D6EB2;

void func_0017BCE0(u32 arg0) {
    s32 temp_v1;
    s32 var_a0;
    s32 temp_a0;

    switch (arg0) {
    case 0:
        D_002D6EB2 = 0x4B;
        D_002D6EB1 = 0x4B;
        D_002D6EB0 = 0x4B;
        
    case 1:
        D_002D6EB2 = 0x5A;
        D_002D6EB1 = 0x5A;
        D_002D6EB0 = 0x5A;
        break;
    case 2:
        D_002D6EB2 = 0x6E;
        D_002D6EB1 = 0x6E;
        D_002D6EB0 = 0x6E;
        break;
    case 4:
        D_002D6EB2 = 0x8C;
        D_002D6EB1 = 0x8C;
        D_002D6EB0 = 0x8C;
        break;
    case 5:
        D_002D6EB2 = 0x9B;
        D_002D6EB1 = 0x9B;
        D_002D6EB0 = 0x9B;
        break;
    case 6:
        D_002D6EB2 = 0xB4;
        D_002D6EB1 = 0xB4;
        D_002D6EB0 = 0xB4;
        break;
    case 7:
        D_002D6EB2 = 0xDC;
        D_002D6EB1 = 0xDC;
        D_002D6EB0 = 0xDC;
        break;
    default:
        D_002D6EB2 = 0x80;
        D_002D6EB1 = 0x80;
        D_002D6EB0 = 0x80;
        break;
    }
    temp_a0 = 0x15E - D_002D6EB0;
    if (temp_a0 < 0xFF) {
        D_002D6EA5 = temp_a0;
        D_002D6EA2 = 0x60;
        return;
    }
    D_002D6EA5 = -1;
    temp_v1 = temp_a0 - 0xFF;
    var_a0 = temp_v1 >> 2;
    if (temp_v1 < 0) {
        var_a0 = (temp_v1 + 3) >> 2;
    }
    D_002D6EA2 = 0x60 - var_a0;
}
