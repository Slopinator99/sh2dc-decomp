/* fogSetBlowPoint (src/Fog/fog_blow.c, beta debug symbols, exact) */
#include "types.h"
#include "version.h"

extern s32 blow_point_ps185;
extern s32 blow_point_ps189;
extern s32 blow_point_ps193;
extern s16 D_0120E042;
extern s32 D_0120E044;
extern s32 *D_0120E048;
extern s32 D_0120E04C[];
extern s32 D_0120E08C;

void fogSetBlowPoint(s32 arg0) {
    s32 var_a1;

    switch (arg0) {
    case 0x8E:
        D_0120E048 = &blow_point_ps185;
        D_0120E042 = 0xE;
        D_0120E08C = PAL(0x14, 0x10);
        break;
    case 0x8F:
        D_0120E048 = &blow_point_ps189;
        D_0120E042 = 0xA;
        D_0120E08C = PAL(0x1E, 0x19);
        break;
    case 0x90:
        D_0120E048 = &blow_point_ps193;
        D_0120E042 = 0x10;
        D_0120E08C = PAL(0x3C, 0x32);
        break;
    default:
        D_0120E042 = 0;
        break;
    }
    D_0120E044 = arg0;
    var_a1 = 0;
    while (var_a1 < 0x10) {
        *(&D_0120E04C[var_a1]) = 0;
        var_a1 += 1;
    }
}
