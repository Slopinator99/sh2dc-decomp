/* CFLAGS: -O1,p */
/* RoomNameHotelFace (src/Event/stg_name.c, beta debug symbols, exact) */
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
s32 func_001BA080(s32 arg0) {
    s32 temp_v1;

    switch (arg0) {
    case 0x132:
    case 0x133:
        return 0x96;
    }
    {
        temp_v1 = (arg0 - (!(arg0 & 0x20) ? 0 : 0x20)) - (!(arg0 & 1) ? 0 : 1);
        switch (temp_v1) {
        case 0x14E:
            return 0x91;
        case 0x1D0:
            return 0x92;
        case 0x1D2:
            return 0x93;
        case 0x194:
            return 0x94;
        case 0x1D4:
            return 0x95;
        case 0x152:
            return 0x97;
        case 0x192:
            return 0x98;
        case 0x190:
            return 0x99;
        case 0x150:
            return 0x9A;
        case 0x20C:
            return 0x9B;
        case 0x28C:
            return 0x9C;
        case 0x24C:
            return 0x9D;
        case 0x20A:
            return 0x9E;
        case 0x20E:
            return 0x9F;
        case 0x24E:
            return 0xA0;
        case 0x28E:
            return 0xA1;
        case 0x250:
            return 0xA2;
        case 0x210:
            return 0xA3;
        case 0x290:
            return 0xA4;
        case 0x1CE:
            return 0xA5;
        case 0x18E:
            return 0xA6;
        case 0x14C:
            return 0xA7;
        case 0x1CC:
            return 0xA8;
        case 0x18C:
            return 0xA9;
        default:
            return 0;
        }
    }
}
