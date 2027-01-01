/* HumanINUFunction (src/Chacter/m3_inu.c, beta debug symbols, align) */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
#include "sub_character.h"

s32 func_00279170(void);
void func_0011FFC0(SubCharacter *, s32);
void func_002619E0(SubCharacter *, s32, s32);

#ifndef VERSION_2001
#pragma peephole off
#endif
void HumanINUFunction(SubCharacter *arg0) {
    SubCharacter *h;
    f32 pos[4] __attribute__((aligned(16)));
    f32 rot[4] __attribute__((aligned(16)));
    register f32 *s;
    register f32 *d;

    h = arg0;
    switch (arg0->step) {
    case 0:
        d = pos;
        s = (f32 *)(ShVec4 *)&h->pos;
        asm {
            lq t7, 0(s)
            sq t7, 0(d)
        }
        d = rot;
        s = (f32 *)(ShVec4 *)&h->rot;
        asm {
            lq t7, 0(s)
            sq t7, 0(d)
        }
        if (func_00279170() == 0) {
            func_0011FFC0(h, 1);
            func_002619E0(h, 0x12F3, 1);
        }
        {
            d = (f32 *)(ShVec4 *)&h->pos;
            s = pos;
            asm {
                lq t7, 0(s)
                sq t7, 0(d)
            }
            d = (f32 *)(ShVec4 *)&h->rot;
            s = rot;
            asm {
                lq t7, 0(s)
                sq t7, 0(d)
            }
            h->step++;
        }
        break;
    case 1:
        break;
    }
}
