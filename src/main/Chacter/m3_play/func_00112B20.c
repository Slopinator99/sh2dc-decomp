/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct Ch { s8 p0[0x34]; f32 ry; s8 p38[0xF8]; u16 h130; s8 p132[0x2E]; struct Ch *t; } Ch; extern Ch *D_003FF780; extern u8 D_003FFC57, D_01236254, D_003FF7F0; s32 func_00125880(void); s32 func_001D10A0(s32, u64); s32 func_001D1100(s32, u64);
static inline f32 absf(register f32 x) {
    asm { abs.s x, x }
    return x;
}
static inline f32 norm(f32 x) {
    x = x > 3.1415927f ? x - 6.2831855f : (x < -3.1415927f ? 6.2831855f + x : x);
    return x;
}
s32 func_00112B20(void) {
    s32 ac;
    s32 guard;
    f32 roty;
    guard = 0;
    if (func_00125880() == 0) {
        D_003FFC57 = 0;
        return 0;
    }
    switch (D_01236254) {
    case 0:
    case 1:
        ac = 1;
        break;
    case 2:
    case 3:
        ac = 2;
        break;
    }
    switch (ac) {
    case 1:
        if (func_001D10A0(0, 0x200000000000000)) {
            D_003FFC57 = 1;
        } else {
            D_003FFC57 = 0;
        }
        break;
    case 2:
        if (D_003FFC57) {
            if (func_001D10A0(0, 0x200000000000000) == 0) {
                D_003FFC57 = 0;
            }
        } else {
            if (func_001D1100(0, 0x200000000000000)) {
                D_003FFC57 = 1;
            }
        }
        break;
    }
    if (D_003FF780->t && D_003FFC57 && D_003FF7F0 < 20 && D_003FF7F0 != 17) {
        switch (D_003FF780->h130) {
        case V2001(0x2A, 0x24):
            switch (ac) {
            case 1:
                guard = 1;
                break;
            case 2:
                guard = 0;
                break;
            }
            break;
        case V2001(0x2C, 0x26):
        case V2001(0x2D, 0x27):
        case V2001(0x2E, 0x28):
        case V2001(0x2F, 0x29):
        case V2001(0x30, 0x2A):
        case V2001(0x31, 0x2B):
        case V2001(0x34, 0x2E):
        case V2001(0x3B, 0x35):
        case V2001(0x3E, 0x38):
        case V2001(0x43, 0x3D):
            guard = 1;
            break;
        }
    }
    if (guard) {
        roty = norm(D_003FF780->t->ry - D_003FF780->ry);
        if (absf(roty) > 1.5707964f) {
            return 1;
        }
    }
    return 0;
}
