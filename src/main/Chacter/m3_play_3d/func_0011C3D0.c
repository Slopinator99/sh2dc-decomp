/* CFLAGS: -O2,p */
#include "version.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
extern u8 D_003FF7F9; extern f32 D_003FFD48; extern u32 D_003FF810, D_003FF804;
u16 func_00120B10(SubCharacter *, s32); void func_001075C0(void *, s32);
void func_0011C3D0(SubCharacter *p) {
    u16 fr;
    fr = func_00120B10(p, 2);
#ifndef VERSION_2001
    if (p->kind == 0x10E) {
        if (fr >= 4) {
            p->spd = 0.0f;
        }
    } else
#endif
if (fr == 4 || fr > 9) {
        p->spd = 0.0f;
    } else if (fr > 4 && fr <= 9) {
        switch (D_003FF7F9) {
        case 12:
        case 13:
        case 14:
            p->spd_roty = -3.1415927f;
            break;
        case 16:
            p->spd_roty = -1.5707964f;
            break;
        case 15:
            p->spd_roty = 1.5707964f;
            break;
        }
        p->spd += 5.0f * D_003FFD48;
        p->spd = p->spd > 1.2f ? 1.2f : p->spd;
    }
    p->spd_org = p->spd;
    if (D_003FF810 & 1) {
        func_001075C0(&D_003FF804, 1);
    }
}
