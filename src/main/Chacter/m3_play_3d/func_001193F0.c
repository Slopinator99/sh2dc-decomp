/* CFLAGS: -O2,p --tu-context */
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
extern u8 D_003FF7E4, D_003FF7F0, D_003FF7F9, D_003FFC0A, D_003FFAAD, D_003FFCA7, D_003FFCA9, D_003FFCAC, D_01236261; extern s8 D_003FFAC4;
extern f32 D_003FFBF4, D_003FFBF8, D_003FFD20, D_003FFD28, D_003FFD48; extern s32 D_003FFC94, D_003FFD50; extern s32 D_003FF804, D_003FF80C, D_003FFC98; extern f32 D_003FFD30, D_003FFD40; void func_001075E0(s32 *, s32); void func_00118210(SubCharacter *); void func_00118310(SubCharacter *);
void func_00201C60(void); void func_00201CF0(void); void func_00118030(SubCharacter *); void func_00118120(SubCharacter *); void func_001207B0(SubCharacter *, s32, s16); void func_00113D90(f32 *, f32, f32); f32 func_001B7E90(void); void func_001075C0(s32 *, s32);
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) > (b) ? (b) : (a))
#define PI 3.1415927f
#define WRAP(a) ((a) > PI ? (a) - 2.0f * PI : (a) < -PI ? 2.0f * PI + (a) : (a))
static inline f32 absf(register f32 x) {
    asm { abs.s x, x }
    return x;
}
/* the last double user before this function in the original file; dropped after compiling (mwcc_post.py) */
static f64 tu_context(f64 a, f64 b) { return a + b; }
void func_001193F0(SubCharacter *p) {
    s32 spd;
    f32 t;

    p->spd_roty = -PI;
    if (D_003FFCAC != 8) {
        switch (D_003FFC0A) {
        case 0:
            if (D_003FFAAD != 0) {
                func_001207B0(p, 1, 0x200);
            }
            break;
        case 1:
            spd = (s16)(1024.0f * -(1.0f - absf(D_003FFBF8)));
            func_001207B0(p, 1, spd);
            t = absf(D_003FFBF8);
            func_001207B0(p, 1, spd + (s32)(D_003FFAAD * (512.0f * t)));
            break;
        }
    }
}
