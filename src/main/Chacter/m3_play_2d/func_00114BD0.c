/* CFLAGS: -O2,p */
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
extern u8 D_003FFC0A, D_003FF7F9, D_003FFAAD; extern f32 D_003FFD10, D_003FFBFC; void func_001207B0(SubCharacter *, s32, s32); void func_00201C60(void);
void func_00114BD0(SubCharacter *p) {
    s16 ana;
    f32 z = 0.0f;
    switch (D_003FFC0A) {
    case 0:
        if (p->spd > z && D_003FF7F9 == 8) {
            p->spd = p->spd - 5.1000004f * D_003FFD10;
            p->spd = (p->spd > z) ? p->spd : z;
        } else if (p->spd > 1.3f) {
            p->spd -= 5.0f * p->spd;
            p->spd = (p->spd > 1.3f) ? p->spd : 1.3f;
        } else {
            p->spd += 1.7f * D_003FFD10;
            p->spd = (p->spd > 1.3f) ? 1.3f : p->spd;
        }
        break;
    case 1:
        p->spd = 1.3f * D_003FFBFC;
        ana = 1024.0f * -(1.0f - D_003FFBFC);
        func_001207B0(p, 2, ana);
        break;
    }
    p->spd_org = p->spd;
    if (D_003FFAAD) {
        p->spd_org = 1.5f * p->spd;
        switch (D_003FFC0A) {
        case 0:
            func_001207B0(p, 2, 0x200);
            break;
        case 1:
            func_001207B0(p, 2, ana + 512.0f * D_003FFBFC);
            break;
        }
        p->spd_org = (p->spd_org > 1.9499999f) ? 1.9499999f : p->spd_org;
    }
    func_00201C60();
}
