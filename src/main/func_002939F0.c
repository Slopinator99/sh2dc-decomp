#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_00293750();
s32 func_00293760();

s32 func_002939F0(s8 *arg0) {
    s32 var_s0;
    u16 temp_v1;

    var_s0 = 1;
    temp_v1 = M2C_FIELD(arg0, u16 *, 0x14);
    switch (temp_v1) {
    case 0:
        func_00293750();
        /* arg0->x14 = 1 through a0, which the original keeps across the same-file call */
        asm {
            .word 0x72001628 /* move v0, s0 */
            .word 0xA4820014 /* sh v0, 0x14(a0) */
        }
        break;
    case 1:
        func_00293760();
        break;
    default:
    case 2:
        M2C_FIELD(arg0, s32 *, 0) = 0;
        var_s0 = 0;
        break;
    }
    return var_s0;
}
