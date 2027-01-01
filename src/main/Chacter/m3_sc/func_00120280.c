/* shCharacterExecFunctionAll (src/Chacter/m3_sc.c, beta debug symbols, exact) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
s32 shCharacterUpdateAll();
extern void *D_00406594;

void shCharacterExecFunctionAll(void) {
    s32 (*temp_v0)(void *);
    void *temp_s0;
    void *var_a0;

    var_a0 = D_00406594;
    while (var_a0 != NULL) {
        temp_s0 = M2C_FIELD(var_a0, void **, 0x1DC);
        temp_v0 = M2C_FIELD(var_a0, s32 (**)(void *), 0x1D0);
        if (temp_v0 != NULL) {
            temp_v0(var_a0);
        }
        var_a0 = temp_s0;
    }
    shCharacterUpdateAll(var_a0);
}
