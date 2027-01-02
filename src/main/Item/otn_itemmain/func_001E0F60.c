/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "Item/item_types.h"
#pragma opt_common_subs on

s32 kind_no();
extern u16 D_01137C6C[];
extern ItemNameRow D_011803B0[];
extern s16 D_01180C94;

void del_check(void) {
    s32 i;
    s32 one;
    s32 t;

    i = 0;
    while (i < D_01180C94) {
        t = D_011803B0[i].kind;
        switch (t) {
        case 1:
        case 2:
        case 3:
        case 5:
        case 7:
        case 9:

#ifndef VERSION_2001
        case 0xB:
#endif
            if (D_01137C6C[t & 0xFF] == 0) {
                D_011803B0[kind_no(t)].del = 1;
#ifndef VERSION_2001
                asm { nop }
#endif
            }
            break;
        }
        i++;
        asm { nop }
    }
}
