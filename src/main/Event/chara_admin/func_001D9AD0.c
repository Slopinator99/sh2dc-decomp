/* CFLAGS: -O1,p */
/* CharaAdminPlayableDisplay (src/Event/chara_admin.c, beta debug symbols, fill) */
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
s8 *func_001D1790();

void func_001D9AD0(s32 arg0) {
    s8 *p;

    for (p = func_001D1790(); p != NULL; p = M2C_FIELD(p, s8 **, 0x1DC)) {
        switch (M2C_FIELD(p, s16 *, 0x10)) {
        case 0x100:
        case 0x120:
        case 0x101:
        case 0x121:
            if (arg0 & 1) {
                M2C_FIELD(p, s32 *, 4) |= 0x10;
            } else {
                M2C_FIELD(p, s32 *, 4) &= ~0x10;
            }
            break;
        case 0x105:
        case 0x125:
#ifndef VERSION_2001
        case 0x10E:
        case 0x12E:
#endif
            if (arg0 & 4) {
                M2C_FIELD(p, s32 *, 4) |= 0x10;
            } else {
                M2C_FIELD(p, s32 *, 4) &= ~0x10;
            }
            break;
        case 0x801:
        case 0x821:
        case 0x802:
        case 0x822:
        case 0x803:
        case 0x823:
        case 0x804:
        case 0x824:
        case 0x805:
        case 0x825:
        case 0x806:
        case 0x826:
        case 0x807:
        case 0x827:
#ifndef VERSION_2001
        case 0x809:
        case 0x829:
        case 0x80A:
        case 0x82A:
#endif
            if (arg0 & 2) {
                M2C_FIELD(p, s32 *, 4) |= 0x10;
            } else {
                M2C_FIELD(p, s32 *, 4) &= ~0x10;
            }
            break;
        case 0x808:
        case 0x828:
            if (arg0 & 8) {
                M2C_FIELD(p, s32 *, 4) |= 0x10;
            } else {
                M2C_FIELD(p, s32 *, 4) &= ~0x10;
            }
            break;
        }
    }
}
