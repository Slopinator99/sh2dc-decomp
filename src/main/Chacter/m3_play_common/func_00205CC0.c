/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p0[0x20]; f32 unk20, unk24, unk28; s8 p2C[8]; f32 unk34; s8 p38[0x74]; f32 unkAC, unkB0, unkB4, unkB8; s8 pBC[0x24]; f32 unkE0, unkE4, unkE8; } O;
extern u8 D_01236268;
extern f32 D_011C18B0;
extern s32 D_003FF810;
extern s32 D_003FF804;
extern s8 D_003FFCB8;
s32 func_00120B10(O *, s32);
void func_00201B40(O *);
void func_001075C0(void *, s32);
void func_00205CC0(O *o) {
    u16 r = func_00120B10(o, 2);
    switch (D_01236268) {
    case 0:
        break;
    case 1:
        o->unkB8 = o->unk34;
        break;
    }
    if (r <= 14) {
        if (o->unkAC > 0.9f) {
            func_00201B40(o);
        } else {
            o->unkAC += 2.5f * D_011C18B0;
            o->unkAC = o->unkAC > 0.9f ? 0.9f : o->unkAC;
        }
    } else {
        func_00201B40(o);
    }
    o->unkB0 = o->unkAC;
    if (D_003FF810 & 1) {
        func_001075C0(&D_003FF804, 1);

#ifndef VERSION_2001
        D_003FFCB8 = 0;
#endif
    }
}
