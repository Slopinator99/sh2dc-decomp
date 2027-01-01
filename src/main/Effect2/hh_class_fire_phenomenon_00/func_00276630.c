/* Object_Initialize (src/Effect2/hh_class_fire_phenomenon_00.c, beta debug symbols, exact) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
extern s32 D_003A2770[];
extern s32 D_003A2EA0[];

s32 func_00276630(s8 *arg0) {
    u32 var_a0;
    u32 var_a0_2;

    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    var_a0 = 0;
    while (var_a0 < 0x17) {
        M2C_FIELD((&D_003A2770[(var_a0) * 20]), s32 *, 0x40) = 0;
        var_a0 += 1;
    }
    var_a0_2 = 0;
    while (var_a0_2 < 0x10) {
        M2C_FIELD((&D_003A2EA0[(var_a0_2) * 20]), s32 *, 0x40) = 0;
        var_a0_2 += 1;
    }
    return 1;
}
