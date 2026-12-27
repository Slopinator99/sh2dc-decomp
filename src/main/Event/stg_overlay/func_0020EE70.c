/* StgOverlayGetFileID (src/Event/stg_overlay.c, beta debug symbols, fill) */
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
extern M2C_UNK D_003CC708;
extern M2C_UNK D_003CC710;
extern M2C_UNK D_003CC718;
extern M2C_UNK D_003CC720;
extern M2C_UNK D_003CC728;
extern M2C_UNK D_003CC730;
extern M2C_UNK D_003CC738;
extern M2C_UNK D_003CC740;
extern M2C_UNK D_003CC748;
extern M2C_UNK D_003CC750;
extern M2C_UNK D_003CC758;
extern M2C_UNK D_003CC760;
extern M2C_UNK D_003CC768;
extern M2C_UNK D_003CC770;
extern M2C_UNK D_003CC778;
extern M2C_UNK D_003CC780;
extern M2C_UNK D_003CC788;
extern M2C_UNK D_003CC790;
extern M2C_UNK D_003CC798;
extern M2C_UNK D_003CC7A0;
extern M2C_UNK D_003CC7A8;
extern M2C_UNK D_003CC7B0;
extern M2C_UNK D_003CC7B8;
extern M2C_UNK D_003CC7C0;
extern M2C_UNK D_003CC7C8;
extern M2C_UNK D_003CC7D0;
extern M2C_UNK D_003CC7D8;
extern M2C_UNK D_003CC7E0;
extern M2C_UNK D_003CC7E8;
extern M2C_UNK D_003CC7F0;
extern M2C_UNK D_003CC7F8;
extern M2C_UNK D_003CC800;
extern M2C_UNK D_003CC808;
extern M2C_UNK D_003CC810;
extern M2C_UNK D_003CC818;
extern M2C_UNK D_003CC820;
extern M2C_UNK D_003CC828;
extern M2C_UNK D_003CC830;
extern M2C_UNK D_003CC838;
extern M2C_UNK D_003CC840;
extern M2C_UNK D_003CC848;
extern M2C_UNK D_003CC850;
extern M2C_UNK D_003CC858;
extern M2C_UNK D_003CC860;
extern M2C_UNK D_003CC868;
extern M2C_UNK D_003CC870;
extern M2C_UNK D_003CC878;
extern M2C_UNK D_003CC880;
extern M2C_UNK D_003CC888;
extern M2C_UNK D_003CC890;
extern M2C_UNK D_003CC898;
extern M2C_UNK D_003CC8A0;
extern M2C_UNK D_003CC8A8;
extern M2C_UNK D_003CC8B0;
extern M2C_UNK D_003CC8B8;
extern M2C_UNK D_003CC8C0;
extern M2C_UNK D_003CC8C8;

M2C_UNK *StgOverlayGetFileID(s32 arg0) {
    u32 temp_a0;

    temp_a0 = arg0 & 0xFF;
    switch (temp_a0) {
    case 0x1:
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    default:
#endif
        return NULL;
    case 0x2:
        return &D_003CC708;
    case 0x3:
        return &D_003CC710;
    case 0x4:
        return &D_003CC718;
    case 0x5:
        return &D_003CC720;
    case 0x6:
        return &D_003CC728;
    case 0x7:
        return &D_003CC730;
    case 0x8:
        return &D_003CC738;
    case 0x9:
        return &D_003CC740;
    case 0xA:
        return &D_003CC748;
    case 0xB:
        return &D_003CC750;
    case 0xC:
        return &D_003CC758;
    case 0xD:
        return &D_003CC760;
    case 0xE:
        return &D_003CC768;
    case 0xF:
        return &D_003CC770;
    case 0x10:
        return &D_003CC778;
    case 0x11:
        return &D_003CC780;
    case 0x12:
        return &D_003CC788;
    case 0x13:
        return &D_003CC790;
    case 0x14:
        return &D_003CC798;
    case 0x15:
        return &D_003CC7A0;
    case 0x16:
        return &D_003CC7A8;
    case 0x17:
        return &D_003CC7B0;
    case 0x18:
        return &D_003CC7B8;
    case 0x19:
        return &D_003CC7C0;
    case 0x1A:
        return &D_003CC7C8;
    case 0x1B:
        return &D_003CC7D0;
    case 0x1C:
        return &D_003CC7D8;
    case 0x1D:
        return &D_003CC7E0;
    case 0x1E:
        return &D_003CC7E8;
    case 0x1F:
        return &D_003CC7F0;
    case 0x20:
        return &D_003CC7F8;
    case 0x21:
        return &D_003CC800;
    case 0x22:
        return &D_003CC808;
    case 0x23:
        return &D_003CC810;
    case 0x24:
        return &D_003CC818;
    case 0x25:
        return &D_003CC820;
    case 0x26:
        return &D_003CC828;
    case 0x27:
        return &D_003CC830;
    case 0x28:
        return &D_003CC838;
    case 0x29:
        return &D_003CC840;
    case 0x2A:
        return &D_003CC848;
    case 0x2B:
        return &D_003CC850;
    case 0x2C:
        return &D_003CC858;
    case 0x2D:
        return &D_003CC860;
    case 0x2E:
        return &D_003CC868;
    case 0x2F:
        return &D_003CC870;
    case 0x30:
        return &D_003CC878;
    case 0x31:
        return &D_003CC880;
    case 0x32:
        return &D_003CC888;
    case 0x33:
        return &D_003CC890;
    case 0x34:
        return &D_003CC898;
#ifndef VERSION_2001
    case 0x35:
        return &D_003CC8A0;
    case 0x36:
        return &D_003CC8A8;
    case 0x37:
        return &D_003CC8B0;
    case 0x38:
        return &D_003CC8B8;
    case 0x39:
        return &D_003CC8C0;
    case 0x3A:
        return &D_003CC8C8;
#endif
#if !defined(VERSION_2001) || defined(VERSION_PAL)
    default:
        return NULL;
#endif
    }
}
