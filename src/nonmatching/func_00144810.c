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
s32 func_00144810(s32 arg0) {
    switch (arg0) {
    case 0x200:
        return 1;
    case 0x201:
        return 2;
    case 0x202:
        return 3;
    case 0x20C:
        return 0xD;
    case 0x20D:
        return 0xE;
    case 0x208:
        return 4;
    case 0x209:
        return 5;
    case 0x20B:
    case 0x207:
        return 6;
    case 0x203:
        return 7;
    case 0x204:
        return 8;
    case 0x205:
        return 9;
    case 0x20A:
        return 0xA;
    case 0x206:
        return 0xB;
    case 0x421:
        return 0xC;
    default:
        return 0;
    }
}
