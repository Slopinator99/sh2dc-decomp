/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { s8 pad[0x10]; u16 a; u16 b; } Obj;
extern s8 D_0064FE30[];
extern s8 D_0064FE4C[];
s32 func_002413C0(void);
s32 func_001324B0(s32, s8 *, s8 *, s8 *, Obj *);
void sh2shd_Draw_ShadowChar(Obj *, s32, s32, s32, s16, s8 *, s8 *, s8 *);
void func_001322E0(s32, void *, Obj *);
void func_00130C10(s32 i, s32 a, Obj *o) {
    s8 b0[16], b1[16], b2[16];
    s32 r;

    if (func_002413C0() == 0) {
        r = func_001324B0(a, b0, b1, b2, o);
        if (r >= 0) {
            sh2shd_Draw_ShadowChar(o, *(s32 *)(D_0064FE4C + i * 0x94), o->a, o->b, r, b0, b1, b2);
        }
    } else {
        func_001322E0(a, D_0064FE30 + i * 0x94, o);
    }
}
