/* RoomNameHotelBack (src/Event/stg_name.c, beta debug symbols, exact) */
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
s32 RoomNameHotelBack(s32 arg0) {
    s32 temp_v1;

    temp_v1 = (arg0 - (!(arg0 & 0x20) ? 0 : 0x20)) - (!(arg0 & 1) ? 0 : 1);
    switch (temp_v1) {
    case 0x14C:
        return 0xAA;
    case 0x14E:
        return 0xAB;
    case 0x1D0:
        return 0xAC;
    case 0x190:
        return 0xAD;
    case 0x150:
        return 0xAE;
    case 0x1D2:
        return 0xAF;
    case 0x20C:
        return 0xB0;
    case 0x20E:
        return 0xB1;
    case 0x24E:
        return 0xB2;
    case 0x28E:
        return 0xB3;
    case 0x24C:
        return 0xB4;
    case 0x210:
        return 0xB5;
    case 0x1CE:
        return 0xB6;
    case 0x18E:
        return 0xB7;
    case 0x1CC:
        return 0xB8;
    case 0x18C:
        return 0xB9;
    case 0x250:
        return 0xBA;
    case 0x252:
        return 0xBB;
    default:
        return 0;
    }
}
