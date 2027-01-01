/* SeWait (src/sound/sh_sound.c, beta debug symbols, exact) */
#include "types.h"
#include "version.h"

s32 shSyncVEnd();
s32 verbose();
s32 dbFlag();
s32 func_002870F0();
s32 shSdStat();

void SeWait(s32 arg0) {
    s32 var_s0;

    if (dbFlag(1) == 0) {
        do {
            verbose(4, "sh_sound.c:" V2001("153", "152") "> >>>>+++\n");
            var_s0 = arg0;
            while (var_s0 > 0) {
                if (shSdStat() == 0) {
                    verbose(4, "sh_sound.c:" V2001("156", "155") "> <<<<%d", var_s0);
                    var_s0 -= 1;
                }
                shSyncVEnd(0);
                func_002870F0();
            }
        } while (shSdStat() != 0);
        verbose(4, "sh_sound.c:" V2001("163", "162") "> <<<<%d", var_s0);
    }
}
