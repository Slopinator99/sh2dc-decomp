/* CFLAGS: -O2,p */
/* RODATA: 0x3C0DA0 */
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
extern u8 D_003FF7E4, D_003FF7F0, D_003FF7F9, D_003FFC0A, D_003FFAAD, D_003FFCA7, D_003FFCA9, D_003FFCAC, D_01236261; extern s8 D_003FFAC4;
extern f32 D_003FFBF4, D_003FFBF8, D_003FFD20, D_003FFD28, D_003FFD48; extern s32 D_003FFC94, D_003FFD50; extern s32 D_003FF804;
void func_00201C60(void); void func_00201CF0(void); void func_00118030(SubCharacter *); void func_00118120(SubCharacter *); void func_001207B0(SubCharacter *, s32, s16); void func_00113D90(f32 *, f32, f32); f32 func_001B7E90(void); void func_001075C0(s32 *, s32);
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) > (b) ? (b) : (a))
#define PI 3.1415927f
#define WRAP(a) ((a) > PI ? (a) - 2.0f * PI : (a) < -PI ? 2.0f * PI + (a) : (a))
static inline f32 absf(register f32 x) {
    asm { abs.s x, x }
    return x;
}
static inline f32 dt(f32 x) {
    f32 y = 1.9f * absf(x);
    y = D_003FFD48 * y;
    return D_003FFAC4 * y;
}
void func_00118870(SubCharacter *p) {
    s32 n;
    f32 rot;
    s32 spd = 0;
    f32 t;

    if (D_003FF7F0 != 0x1C) {
        D_003FFD20 = D_003FFBF8;
    }
    if (D_003FFCAC == (n = 8)) {
        func_00118030(p);
    } else {
        switch (D_003FFC0A) {
        case 0:
            if (p->spd > 0.0f && D_003FF7F9 == 8) {
                p->spd -= 7.5f * D_003FFD48;
                p->spd = MAX(p->spd, 0.0f);
            } else if (p->spd > 1.5f) {
                p->spd -= 5.0f * D_003FFD48;
                p->spd = MAX(p->spd, 1.5f);
            } else {
                p->spd += 2.5f * D_003FFD48;
                p->spd = MIN(p->spd, 1.5f);
            }
            break;
        case 1:
            p->spd = 1.5f * absf(D_003FFBF8);
            spd = (s16)(896.0f * -(1.0f - absf(D_003FFBF8)));
            func_001207B0(p, 2, spd);
            break;
        }
    }
    if (D_003FFCA7 != 0 && D_003FFAAD != 0) {
        p->spd_org = 1.5f * p->spd;
        switch (D_003FFC0A) {
        case 0:
            func_001207B0(p, 2, n = 0x200);
            break;
        case 1:
            t = absf(D_003FFBF8);
            func_001207B0(p, 2, spd + (s32)(512.0f * (1.0f - t)));
            break;
        }
        p->spd_org = MIN(p->spd_org, 2.25f);
    } else {
        p->spd_org = p->spd;
    }
    if (p->spd_roty != 0.0f) {
        switch (D_003FF7F9) {
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
            func_00113D90(&p->spd_roty, 0.0f, 2.0f * D_003FFD48);
            break;
        default:
            p->spd_roty = 0.0f;
            break;
        }
    }
    if (D_003FFCA7 == 0) {
        if (D_003FFCAC == 8) {
            if (p->spd > 0.5f) {
                rot = D_003FFAC4 * (0.875f * D_003FFD48);
            } else {
                rot = 0.0f;
            }
        } else {
            switch (D_003FFC0A) {
            case 0:
                rot = D_003FFAC4 * (1.9f * D_003FFD48);
                break;
            case 1:
                rot = dt(D_003FFBF4);
                break;
            }
        }
        if (D_003FF7E4 == 2) {
            rot *= 1.3f;
        }
        p->rot.y = WRAP(p->rot.y + rot);
    }
    func_00201C60();
}
