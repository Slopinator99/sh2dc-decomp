/* CFLAGS: -O2,p */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
#include "sub_character.h"
/* func_00106260 (src/Chacter/m3_ike.c, beta debug symbols, gap) */

void func_00106240(SubCharacter *);
s32 func_00279170(void);
void func_0011FFC0(SubCharacter *, s32);
void func_00106480(SubCharacter *, s32, s32);
s32 func_001445C0(s32);
void func_00144620(s32, SubCharacter *);
void func_001200C0(SubCharacter *, s32);

#ifndef VERSION_2001
#pragma peephole off
#endif
void func_00106260(SubCharacter *arg0) {
    f32 pos[4] __attribute__((aligned(16)));
    f32 rot[4] __attribute__((aligned(16)));
    SubCharacter *h;
    register f32 *s;
    register f32 *d;
    s32 r;

    h = arg0;
    switch (arg0->step) {
    case 0:
        d = pos;
        s = &h->pos.x;
        asm {
            lq t7, 0(s)
            sq t7, 0(d)
        }
        d = rot;
        s = &h->rot.x;
        asm {
            lq t7, 0(s)
            sq t7, 0(d)
        }
        func_00106240(h);
        if (func_00279170() == 0) {
            func_0011FFC0(h, 1);
            func_00106480(h, 0x15E1, 1);
            if (h->status & 4) {
                r = func_001445C0(7);
                if (r != 0) {
                    h->enemy_p = (void *)r;
                    func_00144620(r, h);
                } else {
                    h->enemy_p = (void *)0;
                }
            }
        }
        func_001200C0(h, 1);
        d = &h->pos.x;
        s = pos;
        asm {
            lq t7, 0(s)
            sq t7, 0(d)
        }
        d = &h->rot.x;
        s = rot;
        asm {
            lq t7, 0(s)
            sq t7, 0(d)
        }
        h->step++;
        break;
    case 1:
        break;
    }
}
