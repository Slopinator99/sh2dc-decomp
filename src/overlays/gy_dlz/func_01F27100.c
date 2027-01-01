/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"
#include "sub_character.h"

#define NULL ((void *)0)

#pragma opt_common_subs on

extern volatile u32 D_1137C64;

extern f32 D_01F28780, D_01F28788;
s32 func_1B8E10(void);
void func_21EF60();
void func_198B10(s32, f32, void *, s32);
void func_01F274B0();
SubCharacter *func_1D1790(void);
void func_1D16A0();

void func_01F27100(void) {
    s32 v;
    SubCharacter *p;
    SubCharacter *n;
    s32 h;
    f32 one;

    v = func_1B8E10();
    if (v == 0x62) {
        D_01F28780 = 250.0f;
    } else if (v == 0x65) {
        func_21EF60(0x202);
        func_21EF60(0x20C);
        func_21EF60(0x20D);
        if ((D_1137C64 >> V2001(23, 20)) & 1) {
            D_01F28788 = 0.0f;
        } else {
            D_01F28788 = 1.0f;
            func_198B10(0x4278, 1.0f, 0, 8);
        }
    } else if (v == 0x63) {
        func_01F274B0();
    } else if (v == 0x64) {
        p = func_1D1790();
        while (p != NULL) {
            n = p->next;
            h = p->kind;
            if (h == 0x202 || h == 0x20C || h == 0x20D) {
                func_1D16A0(p, 0, 0);
            }
            p = n;
            asm { nop }
        }
    }
}
