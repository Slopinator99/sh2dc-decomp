/* CFLAGS: -O2,p */
#include "version.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
extern u8 D_003FFCAC, D_01236268; extern s32 D_003FF810; extern s8 D_003FF804[]; extern f32 D_011C18B0; s32 func_00120B10(SubCharacter *, s32); void func_00201B40(SubCharacter *); void func_001075C0(void *, s32); void func_001075E0(void *, s32);
void func_00204980(SubCharacter *p) {
    s16 frame = func_00120B10(p, 2);
    func_00201B40(p);
    switch (D_003FFCAC) {
    case 3:
        if (!(D_003FF810 & 1) && frame >= 4 && frame < 15) {
            if (D_01236268 == 0) {
                p->spd_roty = -3.1415927f;
                p->spd_org = p->spd = 25.0 * D_011C18B0;
            } else {
                p->spd_org = p->spd = -25.0 * D_011C18B0;
            }
        }
        break;
    case 5:
        if (!(D_003FF810 & 1) && frame >= 2 && frame < 9) {
            if (D_01236268 == 0) {
                p->spd_roty = -3.1415927f;
                p->spd_org = p->spd = 20.0 * D_011C18B0;
            } else {
                p->spd_org = p->spd = -20.0 * D_011C18B0;
            }
        }
        break;
#ifndef VERSION_2001
    case 10:
        if (!(D_003FF810 & 1) && frame >= 2 && frame < 9) {
            if (D_01236268 == 0) {
                p->spd_roty = -3.1415927f;
                p->spd_org = p->spd = 25.0 * D_011C18B0;
            } else {
                p->spd_org = p->spd = -25.0 * D_011C18B0;
            }
        }
        break;
#endif
    }
    if (D_003FF810 & 1) {
        func_001075C0(D_003FF804, 1);
        func_001075E0(D_003FF804, 0x8000000);
    }
}
