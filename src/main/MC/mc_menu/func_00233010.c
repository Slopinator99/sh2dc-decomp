#include "types.h"
#include "version.h"
#include "MC/mc_types.h"

s32 shPadGetPress(s32 a0, u64 a1);
s32 shGetDF();
extern MC_WORK2 *D_011F3300;

s32 mcCheckTimer(void) {
    s16 t;

    t = shGetDF();
    if ((D_011F3300->menu_timer -= t) <= 0 || shPadGetPress(0, 0x3000000FF00F00ULL) != 0) {
        return 1;
    }
    return 0;
}
