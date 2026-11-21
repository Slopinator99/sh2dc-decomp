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
s32 func_00194DB0(s32 arg0) {
    s32 r;

    switch (arg0) {
    case 0:
        r = 8;
        break;
    case 2:
        r = 0xB;
        break;
    case 6:
        r = 6;
        break;
    case 7:
        r = 7;
        break;
    case 8:
        r = 0xE;
        break;
    case 9:
        r = 4;
        break;
    case 10:
        r = 5;
        break;
    case 11:
        r = 0xF;
        break;
    case 12:
        r = 2;
        break;
    case 13:
        r = 3;
        break;
    case 20:
        r = 0;
        break;
    case 21:
        r = 1;
        break;
    case 22:
        r = 0xC;
        break;
    case 23:
        r = 0xD;
        break;
    case 24:
        r = 9;
        break;
    case 25:
        r = 0xA;
        break;
    }
    return r;
}
