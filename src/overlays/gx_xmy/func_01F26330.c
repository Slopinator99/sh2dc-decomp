/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on

extern volatile u32 D_1137808;

s32 func_1B8E10(void);
void func_1B7130();
void func_1B71B0();
void func_1BDA80();
f32 func_19A270();
f32 func_206960(void);
void func_198FA0(s32, f32, s8 *, s32);
extern s8 D_1F27280[];
typedef struct { s32 a; s32 pad[15]; } Req;

void func_01F26330(void) {
    Req r;
    s32 v;
    f32 g, z;

    v = func_1B8E10();
    r.a = 0;
    if (v == 0xC7) {
        if ((D_1137808 >> 5) & 1) {
            func_1B7130(&r, 0x48, 1);
        } else {
            func_1B7130(&r, 0x48, 0);
        }
        func_1BDA80();
    } else if (v == 0xCD) {
        g = func_19A270(0x428E, 0);
        z = 0.0f;
        if (g != z) {
            *(f32 *)0x01F27288 += -750.0f * func_206960();
            func_198FA0(0x428E, 1.0f, D_1F27280, 8);
        }
    }
    func_1B71B0(&r);
}
