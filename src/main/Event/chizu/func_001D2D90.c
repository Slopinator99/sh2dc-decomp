/* CFLAGS: -O2,p */
/* ChizuPossessionCheck (src/Event/chizu.c, beta debug symbols, align) */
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

extern u32 D_011377B0;
extern u32 D_011377C8;
extern u32 D_011377E8;
extern u32 D_01137800;

static s32 func_001D2D90(u32 arg0) {
    switch (arg0) {
    default:
        return 1;
    case 1:
    case 2:
    case 3:
        if ((D_011377B0 >> 24) & 1) {
            return 1;
        }
        break;
    case 4:
    case 5:
    case 6:
        if ((D_011377B0 >> 25) & 1) {
            return 1;
        }
        break;
    case 9:
    case 10:
    case 11:
        if (((D_011377B0 >> 26) & 1) && ((D_011377B0 >> 25) & 1)) {
            return 1;
        }
        break;
    case 7:
    case 8:
        if ((D_011377B0 >> 26) & 1) {
            return 1;
        }
        break;
    case 14:
    case 15:
        if (!((D_011377C8 >> 23) & 1)) {
            break;
        }
    case 12:
    case 13:
        if ((D_011377B0 >> 27) & 1) {
            return 1;
        }
        break;
    case 16:
    case 17:
        if ((D_011377B0 >> 28) & 1) {
            return 1;
        }
        break;
    case 18:
    case 19:
        if ((D_011377B0 >> 29) & 1) {
            return 1;
        }
        break;
    case 24:
    case 25:
    case 26:
    case 27:
        if (!((D_011377E8 >> 28) & 1)) {
            break;
        }
        if ((D_011377B0 >> 30) & 1) {
            return 1;
        }
    case 20:
    case 21:
    case 22:
    case 23:
        if ((D_011377B0 >> 30) & 1) {
            return 1;
        }
    case 28:
    case 29:
    case 30:
    case 31:
        if ((D_011377B0 >> 31) & 1) {
            return 1;
        }
        break;
    case 32:
    case 33:
    case 34:
    case 35:
        if (((D_011377E8 >> 28) & 1) && ((D_011377B0 >> 31) & 1)) {
            return 1;
        }
        break;
#ifndef VERSION_2001
    case 36:
        if ((D_01137800 >> 30) & 1) {
            return 1;
        }
        break;
#endif
    case 0:
        break;
    }
    return 0;
}

typedef struct { s8 a, b, c, d; } Mp;
extern Mp D_00367A20[]; extern u8 D_0123626C; extern s32 D_011800E0; s32 func_001D2360(void);
s32 func_001D4230(s32 stage, s32 kind) {
    s32 n;

    switch (kind) {
    case 0:
    default:
        n = D_00367A20[stage].a;
        break;
    case 1:
        n = D_00367A20[stage].b;
        break;
    case 2:
        n = D_00367A20[stage].c;
        break;
    case 3:
        n = D_00367A20[stage].d;
        break;
    }
#ifndef VERSION_2001
    if (D_0123626C == 1 && (u32)kind < 2 && (u32)(n - 1) < 2) {
        n = 0;
    }
#endif
    if (n == 0) {
        return 0;
    }
    if ((u32)(kind - 2) < 2) {
        switch (n) {
        case 1:
            if (D_011800E0 > 0 && D_011800E0 < 4) {
                return 0;
            }
            break;
        case 0x9:
            if (D_011800E0 >= 4 && D_011800E0 < 12) {
                return 0;
            }
            break;
        case 0xC:
            if (D_011800E0 >= 12 && D_011800E0 < 16) {
                return 0;
            }
            break;
        case 0x10:
            if (D_011800E0 >= 16 && D_011800E0 < 20) {
                return 0;
            }
            break;
        case 0x15:
            if (D_011800E0 >= 20 && D_011800E0 < 24) {
                return 0;
            }
            break;
        case 0x1D:
            if (D_011800E0 >= 28 && D_011800E0 < 32) {
                return 0;
            }
            break;
#ifndef VERSION_2001
        case 0x19:
            if (D_011800E0 >= 24 && D_011800E0 < 28) {
                return 0;
            }
            break;
        case 0x21:
            if (D_011800E0 >= 32 && D_011800E0 < 36) {
                return 0;
            }
            break;
        case 0x24:
            if (D_011800E0 == 0x24) {
                return 0;
            }
            break;
#endif
        }
        if (func_001D2D90(n)) {
            return n;
        }
        if (n == 9) {
            if (func_001D2D90(4)) {
                return 4;
            }
            if (func_001D2D90(7)) {
                return func_001D2360() == 8 ? 8 : 7;
            }
        } else if (n == 0x10) {
            if (func_001D2D90(0x12)) {
                return 0x12;
            }
        } else if (n == 0x1D) {
            if (func_001D2D90(0x15)) {
                return 0x15;
            }
        }
        return func_001D4230(n, kind);
    }
    n = func_001D2D90(n) ? n : 0;
    return n;
}
