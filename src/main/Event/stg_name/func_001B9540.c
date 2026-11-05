/* RoomNameHospital (src/Event/stg_name.c, beta debug symbols, exact) */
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
s32 RoomNameHospital(s32 arg0) {
    s32 temp_v0;

    temp_v0 = (arg0 - (!(arg0 & 0x20) ? 0 : 0x20)) - (!(arg0 & 1) ? 0 : 1);
    switch (temp_v0) {
    case 0x18A:
        return 0x29;
    case 0x14E:
        return 0x2A;
    case 0x20E:
        return 0x2B;
    case 0x1CC:
        return 0x2C;
    case 0x18E:
        return 0x2D;
    case 0x18C:
        return 0x2E;
    case 0x1CA:
        return 0x2F;
    case 0x10E:
        return 0x30;
    case 0x10A:
        return 0x31;
    case 0x14C:
        return 0x32;
    case 0x1CE:
        return 0x33;
    case 0x10C:
        return 0x34;
    case 0x1D2:
        return 0x35;
    case 0x1D0:
        return 0x36;
    case 0x192:
        return 0x37;
    case 0x112:
        return 0x38;
    case 0x190:
        return 0x39;
    case 0x110:
        return 0x3A;
    case 0x150:
        return 0x3B;
    case 0x194:
        return 0x3C;
    case 0x254:
        return 0x3D;
    case 0x214:
        return 0x3E;
    case 0x212:
        return 0x3F;
    case 0x2D2:
        return 0x40;
    case 0x292:
        return 0x41;
    case 0x290:
        return 0x42;
    case 0x2D4:
        return 0x43;
    case 0x250:
        return 0x44;
    case 0x252:
        return 0x45;
    case 0x1C0:
        return 0x46;
    case 0x184:
        return 0x47;
    case 0x144:
        return 0x48;
    case 0x180:
        return 0x49;
    case 0x1C2:
        return 0x4A;
    case 0x102:
        return 0x4B;
    case 0x104:
        return 0x4C;
    case 0x1C4:
        return 0x4D;
    case 0x142:
        return 0x4E;
    case 0x140:
        return 0x4F;
    case 0x188:
        return 0x50;
    case 0x186:
        return 0x51;
    case 0x1C8:
        return 0x52;
    case 0x1C6:
        return 0x53;
    case 0x208:
        return 0x54;
    case 0x248:
        return 0x55;
    case 0x286:
        return 0x56;
    case 0x246:
        return 0x57;
    case 0x206:
        return 0x58;
    case 0x204:
        return 0x59;
    case 0x200:
        return 0x5A;
    case 0x202:
        return 0x5B;
    default:
        return 0;
    }
}
