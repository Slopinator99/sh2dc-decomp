/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_0014ABF0();
extern s32 D_00588F10;

void func_0026FB50(void) {
    s8 *var_a1;
    s32 var_a2;
    s32 var_a3;

    var_a1 = (s8 *)&D_00588F10;
    var_a3 = 0;
    var_a2 = 0;
    while (var_a2 < 0x20) {
        if (M2C_FIELD(var_a1, s8 *, 0) == 0xF) {
            M2C_FIELD(var_a1, s8 *, 0) = 0;
            if (M2C_FIELD(var_a1, s8 *, 2) != 4) {
                var_a3 = 1;
            }
        }
        var_a2 += 1;
        var_a1 += 0x110;
    }
    if (var_a3 != 0) {
        func_0014ABF0(0x49B2, var_a1, var_a2, var_a3);
    }
}
