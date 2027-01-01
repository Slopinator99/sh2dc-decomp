/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#pragma opt_common_subs on

typedef struct { u8 type; u8 pad1; u8 flag; u8 pad[17]; } Ent20;
s32 func_001E1080();
extern u16 D_01137C6C[];
extern Ent20 D_011803B0[];
extern s16 D_01180C94;

void func_001E0F60(void) {
    s32 i;
    s32 one;
    s32 t;

    i = 0;
    while (i < D_01180C94) {
        t = D_011803B0[i].type;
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
                D_011803B0[func_001E1080(t)].flag = 1;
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
