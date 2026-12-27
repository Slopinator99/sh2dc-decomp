#include "version.h"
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
extern u32 D_011377BC;
extern u32 D_011377FC;

s32 func_001E0E30(u32 arg0) {
    if ((arg0 == V2001(0x1F, 0x1C)) && !((D_011377BC >> 0xF) & 1)) {
        return 0xC;
    }
    if ((arg0 == V2001(0x15, 0x12)) && ((D_011377FC >> 0x13) & 1)) {
        return 8;
    }
#ifdef VERSION_2001
    switch (arg0) {
    case 0x20:
    case 0x32:
    case 0x33:
    case 0x3B:
    case 0x3C:
    case 0x3D:
        return 1;
    case 0x1:
    case 0x2:
    case 0x3:
        return 2;
    case 0xA:
    case 0xB:
    case 0xC:
    case 0xD:
    case 0xE:
        return 3;
    case 0x4:
    case 0x6:
    case 0x8:
        return 4;
    case 0x5:
    case 0x7:
    case 0x9:
        return 5;
    case 0xF:
        return 6;
    case 0x10:
        return 7;
    case 0x14:
    case 0x15:
    case 0x1A:
    case 0x1B:
    case 0x1C:
    case 0x28:
    case 0x34:
    case 0x4A:
        return 8;
    case 0x12:
    case 0x13:
    case 0x47:
    case 0x48:
        return 9;
    case 0x21:
    case 0x35:
    case 0x36:
    case 0x38:
    case 0x39:
    case 0x3A:
        return 0xA;
    case 0x11:
    case 0x17:
    case 0x19:
    case 0x1D:
    case 0x26:
    case 0x2F:
    case 0x30:
    case 0x31:
        return 0xB;
    case 0x16:
    case 0x18:
    case 0x1E:
    case 0x1F:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x27:
    case 0x29:
    case 0x2A:
    case 0x2B:
    case 0x2C:
    case 0x2D:
    case 0x2E:
    case 0x37:
    case 0x3E:
    case 0x3F:
    case 0x40:
    case 0x41:
    case 0x42:
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x49:
        return 0xC;
    default:
        return 0;
    }
#else
    switch (arg0) {
    case 0x23:
    case 0x35:
    case 0x36:
    case 0x3E:
    case 0x3F:
    case 0x40:
        return 1;
    case 0x1:
    case 0x2:
    case 0x3:
        return 2;
    case 0xC:
    case 0xD:
    case 0xE:
    case 0xF:
    case 0x10:
    case 0x11:
        return 3;
    case 0x4:
    case 0x6:
    case 0x8:
    case 0xA:
        return 4;
    case 0x5:
    case 0x7:
    case 0x9:
    case 0xB:
        return 5;
    case 0x12:
        return 6;
    case 0x13:
        return 7;
    case 0x17:
    case 0x18:
    case 0x1D:
    case 0x1E:
    case 0x1F:
    case 0x2B:
    case 0x37:
    case 0x4D:
        return 8;
    case 0x15:
    case 0x16:
    case 0x4A:
    case 0x4B:
    case 0x4F:
    case 0x50:
    case 0x51:
    case 0x54:
        return 9;
    case 0x24:
    case 0x38:
    case 0x39:
    case 0x3B:
    case 0x3C:
    case 0x3D:
        return 0xA;
    case 0x14:
    case 0x1A:
    case 0x1C:
    case 0x20:
    case 0x29:
    case 0x32:
    case 0x33:
    case 0x34:
        return 0xB;
    case 0x19:
    case 0x1B:
    case 0x21:
    case 0x22:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x2A:
    case 0x2C:
    case 0x2D:
    case 0x2E:
    case 0x2F:
    case 0x30:
    case 0x31:
    case 0x3A:
    case 0x41:
    case 0x42:
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x48:
    case 0x49:
    case 0x4C:
    case 0x4E:
    case 0x52:
    case 0x53:
    case 0x55:
        return 0xC;
    default:
        return 0;
    }
#endif
}
