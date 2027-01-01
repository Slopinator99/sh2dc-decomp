/* CFLAGS: -O2,p */
#include "version.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
extern u8 D_01236268;
extern f32 D_011C18B0;
extern s32 D_003FF810;
extern s32 D_003FF804;
extern s8 D_003FFCB8;
s32 func_00120B10(SubCharacter *, s32);
void func_00201B40(SubCharacter *);
void func_001075C0(void *, s32);
void func_00205CC0(SubCharacter *o) {
    u16 r = func_00120B10(o, 2);
    switch (D_01236268) {
    case 0:
        break;
    case 1:
        o->spd_roty = o->rot.y;
        break;
    }
    if (r <= 14) {
        if (o->spd > 0.9f) {
            func_00201B40(o);
        } else {
            o->spd += 2.5f * D_011C18B0;
            o->spd = o->spd > 0.9f ? 0.9f : o->spd;
        }
    } else {
        func_00201B40(o);
    }
    o->spd_org = o->spd;
    if (D_003FF810 & 1) {
        func_001075C0(&D_003FF804, 1);

#ifndef VERSION_2001
        D_003FFCB8 = 0;
#endif
    }
}
