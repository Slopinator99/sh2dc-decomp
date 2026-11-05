/* RoomNameMansion (src/Event/stg_name.c, beta debug symbols, align) */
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
s32 RoomNameMansion(s32 arg0) {
    s32 temp_v1;

    temp_v1 = (arg0 - (!(arg0 & 0x20) ? 0 : 0x20)) - (!(arg0 & 1) ? 0 : 1);
    switch (temp_v1) {
    case 0x210:
        return 0xC0;
    case 0x250:
        return 0xC1;
    case 0x1CE:
        return 0xC2;
    case 0x20E:
        return 0xC3;
    case 0x290:
        return 0xC4;
    case 0x1D4:
        return 0xC5;
    case 0x1D0:
        return 0xC6;
    case 0x24E:
        return 0xC7;
    case 0x194:
        return 0xC8;
    case 0x20C:
        return 0xC9;
    case 0x254:
        return 0xCA;
    case 0x214:
        return 0xCB;
    case 0x24C:
        return 0xCC;
    case 0x212:
        return 0xCD;
    case 0x1CC:
        return 0xCE;
    case 0x252:
        return 0xCF;
    case 0x192:
        return 0xD0;
    case 0x24A:
        return 0xD1;
    case 0x20A:
        return 0xD2;
    case 0x28E:
        return 0xD3;
    case 0x28C:
        return 0xD4;
    default:
        return 0;
    }
}
