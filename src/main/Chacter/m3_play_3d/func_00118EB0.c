/* CFLAGS: -O2,p --tu-context */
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
static inline f32 dt(s32 d, f32 x) {
    f32 y = 1.3f * absf(x);
    y = D_003FFD48 * y;
    return d * y;
}

static double tu_context(double a, double b) { return a + b; }
void func_00118EB0(SubCharacter *p) { s32 n; s32 way; f32 rot; s32 spd; p->spd_roty = -PI; if (D_003FF7F0 != 0x1C) { D_003FFD28 = D_003FFBF8; } if (D_003FFCAC == 8) { func_00118120(p); } else { switch (D_003FFC0A) { case 0: if (p->spd > 0.0f && D_003FF7F9 != 8) { p->spd -= 10.0f * D_003FFD48; p->spd = MAX(p->spd, 0.0f); if (p->spd == 0.0f) { D_003FF7F9 = 8; } } else if (p->spd > 1.2f) { p->spd -= 5.0f * D_003FFD48; p->spd = MAX(p->spd, 1.2f); } else { p->spd += 5.0f * D_003FFD48; p->spd = MIN(p->spd, 1.2f); } break; case 1: p->spd = 1.2f * absf(D_003FFBF8); spd = (s16)(1024.0f * -(1.0f - absf(D_003FFBF8))); func_001207B0(p, 2, spd); break; } } p->spd_org = p->spd; if (D_003FFAAD != 0) { switch (D_003FFC0A) { case 0: func_001207B0(p, 2, 0x200); break; case 1: func_001207B0(p, 2, spd + (s32)(512.0f * absf(D_003FFBF8))); break; } p->spd_org = 1.5f * p->spd; p->spd_org = MIN(p->spd_org, 1.8000001f); } if (D_003FFCA7 == 0) { if (D_01236261 == 0) { way = D_003FFAC4; } else { way = -D_003FFAC4; } if (D_003FFCAC == 8) { if (p->spd > 0.5f) { rot = way * (0.65f * D_003FFD48); } else { rot = 0.0f; } } else { switch (D_003FFC0A) { case 0: rot = way * (1.3f * D_003FFD48); break; case 1: rot = dt(way, D_003FFBF4); break; } } if (D_003FF7E4 == 2) { rot *= 1.3f; } p->rot.y = WRAP(p->rot.y + rot); } func_00201C60(); }
