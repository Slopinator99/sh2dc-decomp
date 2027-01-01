/* SeWait (src/sound/sh_sound.c, beta debug symbols, exact) */
#include "types.h"
#include "version.h"

s32 func_001C8C30();
s32 func_001D1B60();
s32 func_001DAA30();
s32 func_002870F0();
s32 func_00287330();

void func_001986D0(s32 arg0) {
    s32 var_s0;

    if (func_001DAA30(1) == 0) {
        do {
            func_001D1B60(4, "sh_sound.c:" V2001("153", "152") "> >>>>+++\n");
            var_s0 = arg0;
            while (var_s0 > 0) {
                if (func_00287330() == 0) {
                    func_001D1B60(4, "sh_sound.c:" V2001("156", "155") "> <<<<%d", var_s0);
                    var_s0 -= 1;
                }
                func_001C8C30(0);
                func_002870F0();
            }
        } while (func_00287330() != 0);
        func_001D1B60(4, "sh_sound.c:" V2001("163", "162") "> <<<<%d", var_s0);
    }
}
