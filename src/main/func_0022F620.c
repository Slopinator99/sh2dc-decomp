/* CFLAGS: -O2,p */
/* mcCheckEndLoadIconData: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"
#include "MC/mc_types.h"

s32 fsSync();
extern MC_WORK2 *D_011F3300;

s32 mcCheckEndLoadIconData(void) {
    return fsSync(1, D_011F3300->x2B4E8) >= 0 && fsSync(1, D_011F3300->fid[0]) != 0;
}
