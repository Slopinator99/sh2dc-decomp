/* RoomNameDelusion (src/Event/stg_name.c, beta debug symbols, exact) */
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
s32 func_001B9A40(s32 arg0) {
    s32 temp_v0;

    switch (arg0) {
    case 0x1F2:
    case 0x1F3:
    case 0x1F4:
    case 0x1F5:
        return 0x5D;
    case 0x1D2:
    case 0x1D3:
        return 0x5E;
    case 0x1AC:
    case 0x18C:
        return 0x60;
    case 0x1D4:
    case 0x1D5:
        return 0x61;
    case 0x1AE:
        return 0x62;
    case 0x132:
    case 0x112:
        return 0x63;
    case 0x1AF:
    case 0x18F:
        return 0x64;
    case 0x133:
        return 0x65;
    case 0x174:
    case 0x154:
        return 0x66;
    case 0x1B5:
    case 0x195:
        return 0x67;
    case 0x16F:
    case 0x16E:
    case 0x14F:
        return 0x6A;
    case 0x1B4:
    case 0x194:
        return 0x6B;
    case 0x134:
    case 0x113:
    case 0x114:
        return 0x6D;
    case 0x135:
    case 0x115:
        return 0x6E;
    case 0x1EC:
    case 0x1CC:
        return 0x6F;
    case 0x1AD:
    case 0x18D:
        return 0x70;
    case 0x18E:
        return 0x71;
    case 0x175:
    case 0x155:
        return 0x74;
    case 0x1EF:
    case 0x1CF:
        return 0x75;
    case 0x1EE:
    case 0x1CE:
        return 0x76;
    case 0x1ED:
    case 0x1CD:
        return 0x77;
    default:
        temp_v0 = (arg0 - (!(arg0 & 0x20) ? 0 : 0x20)) - (!(arg0 & 1) ? 0 : 1);
        switch (temp_v0) {
        case 0x1D0:
            return 0x5C;
        case 0x190:
            return 0x5F;
        case 0x152:
            return 0x68;
        case 0x150:
            return 0x69;
        case 0x192:
            return 0x6C;
        case 0x110:
            return 0x72;
        case 0x10E:
            return 0x73;
        case 0x1CA:
            return 0x78;
        case 0x214:
            return 0x79;
        case 0x2D2:
            return 0x7A;
        case 0x292:
            return 0x7B;
        case 0x2D0:
            return 0x7C;
        case 0x252:
            return 0x7D;
        case 0x24E:
            return 0x7E;
        case 0x2D4:
            return 0x7F;
        case 0x250:
            return 0x80;
        case 0x294:
            return 0x81;
        case 0x20C:
            return 0x82;
        case 0x24A:
            return 0x83;
        case 0x254:
            return 0x84;
        case 0x290:
            return 0x85;
        case 0x24C:
            return 0x86;
        case 0x20E:
            return 0x87;
        case 0x20A:
            return 0x88;
        case 0x210:
            return 0x89;
        case 0x212:
            return 0x8A;
        case 0x2CE:
            return 0x8B;
        case 0x2CC:
            return 0x8C;
        case 0x28E:
            return 0x8D;
        case 0x28C:
            return 0x8E;
        case 0x28A:
            return 0x8F;
        case 0x2CA:
            return 0x90;
        default:
            return 0;
        }
        break;
    }
}
