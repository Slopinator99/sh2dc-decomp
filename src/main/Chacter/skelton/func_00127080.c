/* CFLAGS: -O1,p */
#include "types.h"

#define NULL ((void *)0)
s32 func_00298670();
extern s32 *D_00406880;
extern s32 **D_0041DF80;
extern s32 D_0041DF84;

void shCharacterInitSkeltons(void) {
    s8 *var_a0;
    s32 var_a1;

    func_00298670(&D_00406880, 0, 0x17710);
    D_0041DF84 = 0x190;
    var_a0 = (s8 *)&D_00406880;
    D_0041DF80 = &D_00406880;
    var_a1 = 0;
    while (var_a1 < 0x18F) {
        *(s32 *)var_a0 = (int)(var_a0 + 0xF0);
        var_a1 += 1;
        var_a0 += 0xF0;
    }
    *(s32 *)var_a0 = (int)(NULL);
}
