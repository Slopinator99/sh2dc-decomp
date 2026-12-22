/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x34]; f32 roty; s8 p38[0x74]; f32 spd, f0, fB4, b8; } Sc;
extern u8 D_003FF7E4, D_003FF7F0, D_003FF7F9, D_003FFC0A, D_003FFAAD, D_003FFCA7, D_003FFCA9, D_003FFCAC, D_01236261; extern s8 D_003FFAC4;
extern f32 D_003FFBF4, D_003FFBF8, D_003FFD20, D_003FFD28, D_003FFD48; extern s32 D_003FFC94, D_003FFD50; extern s32 D_003FF804, D_003FF80C, D_003FFC98; extern f32 D_003FFD30, D_003FFD40; void func_001075E0(s32 *, s32); void func_00118210(Sc *); void func_00118300(Sc *);
void func_00201C60(void); void func_00201CF0(void); void func_00118030(Sc *); void func_00118120(Sc *); void func_001207B0(Sc *, s32, s16); void func_00113D90(f32 *, f32, f32); f32 func_001B7E90(void); void func_001075C0(s32 *, s32);
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) > (b) ? (b) : (a))
#define PI 3.1415927f
#define WRAP(a) ((a) > PI ? (a) - 2.0f * PI : (a) < -PI ? 2.0f * PI + (a) : (a))
static inline f32 absf(register f32 x) {
    asm { abs.s x, x }
    return x;
}
static inline f32 dt(f32 x) {
    f32 z = D_003FFD48 * (1.9f * absf(x));
    return D_003FFAC4 * z;
}
void func_00119B30(Sc *p) {
    if (D_003FFCAC == 8) {
        func_00118300(p);
    } else if (p->spd > 0.0f && D_003FF7F9 == 8) {
        p->spd -= 5.1000004f * D_003FFD48;
        p->spd = MAX(p->spd, 0.0f);
    } else if (p->spd > 1.3f) {
        p->spd -= 3.4f * D_003FFD48;
        p->spd = MAX(p->spd, 1.3f);
    } else {
        p->spd += 1.7f * D_003FFD48;
        p->spd = MIN(p->spd, 1.3f);
    }
    if (D_003FFCA7 != 0 && D_003FFAAD != 0) {
        p->f0 = 1.5f * p->spd;
        func_001207B0(p, 2, 0x200);
        p->f0 = MIN(p->f0, 1.8000001f);
    } else {
        p->f0 = p->spd;
    }
    if (p->b8 != PI / 2) {
        switch (D_003FF7F9) {
        case 9:
        case 12:
        case 13:
        case 14:
            p->b8 += 2.0f * D_003FFD48;
            if (p->b8 > PI / 2) {
                p->b8 = PI / 2;
            }
            break;
        default:
            p->b8 = PI / 2;
            break;
        }
    }
    if (D_003FFCA7 == 0) {
        if (D_003FFCAC == 8) {
            if (p->spd > 0.5f) {
                p->roty = WRAP(p->roty + D_003FFAC4 * (0.875f * D_003FFD48));
            }
        } else {
            switch (D_003FFC0A) {
            case 0:
                p->roty = WRAP(p->roty + D_003FFAC4 * (1.9f * D_003FFD48));
                break;
            case 1:
                p->roty = WRAP(p->roty + dt(D_003FFBF4));
                break;
            }
        }
    }
    func_00201C60();
}
