/* CFLAGS: -O1,p */
#include "types.h"

extern volatile u32 D_11377E0;
extern u32 D_11377B0[];
extern s8 D_01F29680[][8];
extern s8 D_01F296A0[][4];
extern s8 D_1137C4C[];
s32 func_175770(void);

void func_01F28210(void) {
    s32 k;
    s32 i;
    s32 j;
    s32 b;
    s32 t;
    s8 *p;

    if ((D_11377E0 >> 21) & 1) {
        return;
    }
    k = 0;
    i = 0;
    while (i < 5) {
        b = i + 0x196;
        if ((D_11377B0[b >> 5] >> (b & 0x1F)) & 1) {
            k += 1 << i;
        }
        i++;
        asm { nop }
    }
    i = 0;
    while (i < 4) {
        for (j = 0; j < 8; j++) {
            if (D_01F29680[i][j] == D_01F296A0[k][i]) {
                break;
            }
        }
        t = j + func_175770() % 7 + 1;
        p = &D_1137C4C[i];
        *p = t;
        t = *p;
        if (t >= 8) {
            *p = t - 8;
            asm { nop }
        }
        i++;
        asm { nop }
    }
    D_11377E0 |= 0x200000;
}
