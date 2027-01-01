/* CFLAGS: -O2,p */
#include "version.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
#define F(e, t, o) (*(t *)((s8 *)(e) + (o)))
extern f32 D_003FFD10;
extern u32 D_003FF810;
extern s32 D_003FF804;
u32 func_00120B10(void *, s32);
void func_001075C0(void *, s32);
void func_00115DF0(SubCharacter *obj) {
    u16 r = func_00120B10(obj, 2);
#ifndef VERSION_2001
    if (obj->kind == 0x10E) {
        if (r >= 4) {
            obj->spd = 0.0f;
        }
    } else
#endif
if (r == 4 || r > 9) {
        obj->spd = 0.0f;
    } else if (r > 4 && r <= 9) {
        obj->spd += 5.0f * D_003FFD10;
        obj->spd = obj->spd > 1.2f ? 1.2f : obj->spd;
    }
    obj->spd_org = obj->spd;
    if (D_003FF810 & 1) {
        func_001075C0(&D_003FF804, 1);
    }
}
