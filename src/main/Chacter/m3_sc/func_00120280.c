/* shCharacterExecFunctionAll (src/Chacter/m3_sc.c, beta debug symbols, exact) */
#include "types.h"
#include "sub_character.h"

#define NULL ((void *)0)
s32 shCharacterUpdateAll();
extern SubCharacter *D_00406594;

void shCharacterExecFunctionAll(void) {
    s32 (*temp_v0)(void *);
    SubCharacter *temp_s0;
    SubCharacter *var_a0;

    var_a0 = D_00406594;
    while (var_a0 != NULL) {
        temp_s0 = var_a0->next;
        temp_v0 = (s32 (*)(void *))var_a0->function;
        if (temp_v0 != NULL) {
            temp_v0(var_a0);
        }
        var_a0 = temp_s0;
    }
    shCharacterUpdateAll(var_a0);
}
