/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
#define F(e, t, o) (*(t *)((s8 *)(e) + (o)))
typedef struct { s8 pad0[0x10]; s16 unk10; s8 pad12[0x9A]; f32 unkAC; f32 unkB0; } Obj;
extern f32 D_003FFD10;
extern u32 D_003FF810;
extern s32 D_003FF804;
u32 func_00120B10(void *, s32);
void func_001075C0(void *, s32);
void func_00115DF0(Obj *obj) {
    u16 r = func_00120B10(obj, 2);
#ifndef VERSION_2001
    if (obj->unk10 == 0x10E) {
        if (r >= 4) {
            obj->unkAC = 0.0f;
        }
    } else
#endif
if (r == 4 || r > 9) {
        obj->unkAC = 0.0f;
    } else if (r > 4 && r <= 9) {
        obj->unkAC += 5.0f * D_003FFD10;
        obj->unkAC = obj->unkAC > 1.2f ? 1.2f : obj->unkAC;
    }
    obj->unkB0 = obj->unkAC;
    if (D_003FF810 & 1) {
        func_001075C0(&D_003FF804, 1);
    }
}
