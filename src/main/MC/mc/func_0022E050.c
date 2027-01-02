/* mcCodecAll (src/MC/mc.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "MC/mc_types.h"

s32 func_0022E0E0();
extern MC_WORK2 *D_011F3300;
extern s32 D_011F3310;

void mcCodecAll(s32 arg0) {
    s32 var_a0;

    var_a0 = arg0;
    if (D_011F3300->cd.mode != 0) {
        do {
            func_0022E0E0(var_a0);
            var_a0 = D_011F3300->cd.step;
            if (var_a0 == -2) {
                D_011F3310 |= 2;
                return;
            }
        } while (var_a0 != -1);
    }
}
